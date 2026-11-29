#!/usr/bin/env Rscript

#cli command
args <- commandArgs(trailingOnly = TRUE)

if (length(args) > 0) {
  filename <- args[1]
} else {
  filename <- "swim_log.txt" # default file
}

# checking if file exists and has data in it
if (!file.exists(filename) || file.info(filename)$size == 0) {
  cat("====================================================\n")
  cat("          Swim Analytics Report                \n")
  cat("====================================================\n")
  cat("No swim practice data found in the file ", filename, "\n")
  cat("Log practices in order to see analytics.  \n")
  cat("====================================================\n")
  quit(status = 0)
}

# reading file log from C++ output
swim_data <- read.table(filename, header = FALSE, stringsAsFactors = FALSE)
colnames(swim_data) <- c("PracticeType", "Date", "PoolLength", "ExtraParam")

# statistical calculations
total_practices <- nrow(swim_data)
sprint_count <- sum(swim_data$PracticeType == "Sprint")
distance_count <- sum(swim_data$PracticeType == "Distance")
avg_pool_len <- mean(swim_data$PoolLength)

# formatting the R output
cat("====================================================\n")
cat("          Swim Performance Report       \n")
cat("====================================================\n")
cat(sprintf(" Data Source File : %s\n", filename))
cat(sprintf(" Total Sessions   : %d\n", total_practices))
cat("----------------------------------------------------\n")
cat(sprintf(" Sprint Sessions  : %d (%.1f%%)\n", sprint_count, (sprint_count / total_practices) * 100))
cat(sprintf(" Distance Sessions: %d (%.1f%%)\n", distance_count, (distance_count / total_practices) * 100))
cat(sprintf(" Mean Pool Length : %.1f meters/yards\n", avg_pool_len))
cat("----------------------------------------------------\n")


# trying to implement a chart
chart_filename <- "swim_summary_chart.png"
png(chart_filename, width = 800, height = 600, res = 120)

counts <- table(swim_data$PracticeType)
barplot(counts,
        main = "Swim Practice Type Distribution",
        xlab = "Practice Type",
        ylab = "Number of Sessions",
        col = c("cadetblue4", "chartreuse4"),
        border = "black",
        ylim = c(0, max(counts) + 2))

dev.off()

cat("\n====================================================\n")
cat(" Analysis complete. Good work!\n")
cat("====================================================\n")
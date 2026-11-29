# M3OEP-kelester

## Katie Lester
## Summary:
This project is intended to be a tracker for swim practices. First, it takes weather information from the open meteo ATI, then returns the current temperature to help the user determine if it is a good day to swim outdoors. It then takes in user input to determine the type of practice and what the set was, then calculates the total distance swam and outputs to a tracking file. Then an R statistical performance report is shown to the user based on the tracking file. A graph is also outputted to the user's downloads. The open meteo ATI is open-source, so there are no necessary downloads for this program. 
## Language justification and connectedness: 
I used C++ for the bulk of this project because it built off of my module 2 project. R was used for statistical calculations and graph output, because of all of the built-in statistical functions and visualization capabilities. I wanted a way to show the weather to the user, and I found a geeks for geeks article that showed how to do it in python, so python was used for the weather portion of this project. The languages are connected through .txt files output to, and then connected in the main file which reads the .txt files as well. This can mostly be seen in the main method. 
## Known bugs:
I am having an issue with actually running the project due to some sort of issue with file configuration/github issues. I was unable to transfer the code that I used for module 2 to a new repository, so I had to work on the module 3 project through this repository. Sorry about this issue! 
## Future work:
I would have loved to have had more time to work out that major bug, but overall I was happy with how this project turned out. I think the weather implementation could be done a bit better, and the statistical outputs could be expanded upon in the future.  
## Citations:
Generative AI was used to help with debugging some open-meteo ATI issues, as well as providing the dev.off() command in R after I had an infinite loop issue for the graph. 
Module 3:
I learned about the open-meteo ATI here: https://www.geeksforgeeks.org/python/get-live-weather-desktop-notifications-using-python/
This thread was used for helping me read .txt files in R: https://stackoverflow.com/questions/61525758/how-can-i-import-a-txt-file-in-r-to-be-read?__cf_chl_tk=FryOJBG.aLwFd8bu0qZQYb01u1cNZqoWChEGxm21cKs-1793575275-1.0.1.1-zh4NJceJ6GUZft.4Iuhl7T9gYO0ETOdl_uu0XNcrfxI
This article was used for helping read .txt files in python: https://www.geeksforgeeks.org/python/reading-writing-text-files-python/

Module 2: 
I learned about the "assert" function for the testing class here: https://www.geeksforgeeks.org/cpp/assertions-cc/
The file output here:
https://www.w3schools.com/cpp/cpp_files.asp
The accumulate function for calculating total distance:
https://www.geeksforgeeks.org/cpp/accumulate-and-partial_sum-in-c-stl-numeric-header/
And learned more about the virtual function here:
https://www.geeksforgeeks.org/cpp/virtual-function-cpp/

# Workout-Tracker

## Katie Lester
## Summary:
This project is intended to be a tracker for swim practices. First, it takes weather information from the open meteo ATI, then returns the current temperature to help the user determine if it is a good day to swim outdoors. It then takes in user input to determine the type of practice and what the set was, then calculates the total distance swam and outputs to a tracking file. Then an R statistical performance report is shown to the user based on the tracking file. A graph is also outputted to the user's downloads. The open meteo ATI is open-source, so there are no necessary downloads for this program. 
## Language justification and connectedness: 
I used C++ for the bulk of this project because it built off of my module 2 project. R was used for statistical calculations and graph output, because of all of the built-in statistical functions and visualization capabilities. I wanted a way to show the weather to the user, and I found a geeks for geeks article that showed how to do it in python, so python was used for the weather portion of this project. The languages are connected through .txt files output to, and then connected in the main file which reads the .txt files as well. This can mostly be seen in the main method. 

## Citations
Generative AI was used to help with debugging some open-meteo ATI issues, as well as providing the dev.off() command in R after I had an infinite loop issue for the graph. 

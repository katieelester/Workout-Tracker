import urllib.request
import json

# getting thr weather using burlington as the location
url = "https://api.open-meteo.com/v1/forecast?latitude=44.4759&longitude=-73.2121&current=temperature_2m"

try:
    with urllib.request.urlopen(url) as response:
        data = json.loads(response.read().decode())
        temp_c = data["current"]["temperature_2m"]
        temp_f = round((temp_c * 9/5) + 32, 1)

        # creating an output file for the main method to read from
        with open("weather.txt", "w") as f:
            f.write(f"Burlington Outdoor Temp: {temp_f}°F ({temp_c}°C)")
except Exception:
    # in case of an error
    with open("weather.txt", "w") as f:
        f.write("Weather could not be loaded. Try again later.")
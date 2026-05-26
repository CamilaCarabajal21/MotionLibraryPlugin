# MotionLibraryPlugin
Movement plugin for objects in unreal engine 5 with JSON.

This project involved creating a plugin to manage linear and 
circular motion using external parameters in JSON files and converting them into structures that 
work within the engine. 
The goal was to separate motion data from the code, allowing it to be configured 
externally via files. 

-A GameInstanceSubsystem named UMotionDataService was developed 
This system initializes automatically when the game starts, loads the JSON files from the 
Saved/Data folder, and converts the data into Unreal structures (USTRUCT). 

-The JSON is loaded in MotionDataService.cpp: 
FString Path = FPaths::ProjectSavedDir() + TEXT(“Data/LinearMotion.json”); 

-Processing is done with this code in MotionDataService.h: 
if (!FJsonObjectConverter::JsonObjectToUStruct(JsonObject.ToSharedRef(), &Result)) 

-The movement components were created: 
UMotionMovementComponent (abstract base class) 
Tick activation, loads parameters in BeginPlay, pure virtual method 
ApplyMovement(float DeltaTime) means that the base class forces child classes to 
implement the movement and control the duration of the movement.

-Linear and circular motion were created: 
ULinearMotionComponent  
UCircularMotionComponent  

-Test Map 
The plugin includes a test map located at: 
MotionLibraryPlugin/Maps/MapTestMovement 
Two test actors are placed in it, located at: 
/MotionLibraryPlugin/Blueprints 
BP_TestCube 
BP_TestSphere 
Both move automatically when you play the map with the blueprints placed. 

-Functionality 
The component retrieves the JSON file name from ParametersFilePath. 
It calls the MotionDataService to load the parameters. 
The component activates and begins applying movement on every tick. 
When the movement duration ends, it stops automatically. 

-Project Status 
Plugin functional. 
Folders in order. 
Components successfully renamed. 
JSON loading without errors. 
Test map functional with its actors in the plugin folders. 

# Plugin Installation Instructions
1. Copy the MotionLibraryPlugin folder into the project's /Plugins directory.
2. Place the JSON files in Saved/Data.
3. Open the MapTestMovement map.
4. Run the game.

# JSON Example
## CircularMotion
{
    "Radius": 300.0,
    "AngularSpeed": 45.0,
    "RotationAxis": {
        "X": 0.0,
        "Y": 0.0,
        "Z": 1.0
    },
    "Duration": 8.0
}


## LinearMotion
{
    "Direction": {
        "X": 1.0,
        "Y": 1.0,
        "Z": 0.0
    },
    "Speed": 150.0,
    "Duration": 6.0
}

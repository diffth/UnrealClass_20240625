// Fill out your copyright notice in the Description page of Project Settings.


#include "MyBlueprintFunctionLibrary.h"
#include <math.h>

float UMyBlueprintFunctionLibrary::MyCPPSin(float value)
{
	double Value = sin((double)value);
	return (float)Value;
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Settings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Settings", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* colorLutTargetTexture;
		BNM::IL2CPP::Il2CppObject* colorLutSourceTexture;
		float saturation;
		float posterize;
		float brightness;
		float contrast;
		BNM::IL2CPP::Il2CppObject* gradient;
		float lutWeight;
		bool flipLutY;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RegisteredInteractor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RegisteredInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* interactor;
		BNM::IL2CPP::Il2CppObject* model;
		
		
	};
}

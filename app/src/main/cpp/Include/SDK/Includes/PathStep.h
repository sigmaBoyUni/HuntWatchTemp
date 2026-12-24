#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PathStep
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PathStep", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		int StepType;
		BNM::IL2CPP::Il2CppObject* Member;
		int ElementIndex;
		BNM::MonoType* ElementType;
		BNM::IL2CPP::Il2CppObject* StrongListGetItemMethod;
		
		
	};
}

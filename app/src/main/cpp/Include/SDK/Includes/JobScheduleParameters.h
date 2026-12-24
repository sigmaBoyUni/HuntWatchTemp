#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JobScheduleParameters
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JobScheduleParameters", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Dependency;
		int ScheduleMode;
		BNM::Types::nuint ReflectionData;
		BNM::Types::nuint JobDataPtr;
		
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		class IJobExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Jobs", "IJobExtensions", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: Unity.Jobs.JobHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Schedule(void* jobData, BNM::IL2CPP::Il2CppObject* dependsOn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 2);
				return __bnm__method__(jobData, dependsOn);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OnPerformCulling : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OnPerformCulling", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: Unity.Jobs.JobHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* rendererGroup, BNM::IL2CPP::Il2CppObject* cullingContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rendererGroup, cullingContext);
		}
		
	};
}

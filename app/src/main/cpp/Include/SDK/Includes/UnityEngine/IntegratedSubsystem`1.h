#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class IntegratedSubsystem$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "IntegratedSubsystem`1", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: TSubsystemDescriptor */
		template <typename T = void*> T get_subsystemDescriptor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_subsystemDescriptor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TSubsystemDescriptor */
		template <typename T = void*> T get_SubsystemDescriptor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubsystemDescriptor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

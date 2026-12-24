#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class IntegratedSubsystemDescriptor$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "IntegratedSubsystemDescriptor`1", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.ISubsystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TSubsystem */
		template <typename T = void*> T Create() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

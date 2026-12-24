#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ISubsystemDescriptor
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ISubsystemDescriptor", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_id() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ISubsystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Create() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

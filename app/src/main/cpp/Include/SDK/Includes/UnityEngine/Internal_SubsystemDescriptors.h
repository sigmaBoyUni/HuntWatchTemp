#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Internal_SubsystemDescriptors

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Internal_SubsystemDescriptors", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_AddDescriptor(BNM::IL2CPP::Il2CppObject* descriptor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_AddDescriptor", 1);
			return __bnm__method__(descriptor);
		}
		
	};
}

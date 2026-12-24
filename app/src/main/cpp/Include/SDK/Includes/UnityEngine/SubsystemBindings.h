#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SubsystemBindings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SubsystemBindings", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DestroySubsystem(BNM::Types::nuint nativePtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::SubsystemBindings::DestroySubsystem");
			return (T)__bnm__method__(nativePtr);
		}
		
	};
}

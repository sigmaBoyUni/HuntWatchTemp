#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SubsystemDescriptorBindings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SubsystemDescriptorBindings", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Create(BNM::Types::nuint descriptorPtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::SubsystemDescriptorBindings::Create");
			return (T)__bnm__method__(descriptorPtr);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetId(BNM::Types::nuint descriptorPtr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::SubsystemDescriptorBindings::GetId");
			return (T)__bnm__method__(descriptorPtr);
		}
		
	};
}

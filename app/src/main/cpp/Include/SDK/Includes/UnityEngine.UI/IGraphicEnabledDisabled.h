#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IGraphicEnabledDisabled
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IGraphicEnabledDisabled", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSiblingGraphicEnabledDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSiblingGraphicEnabledDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class UnityInfo

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "UnityInfo", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEditor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEditor", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Version_2020_3_Or_Newer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Version_2020_3_Or_Newer", 0);
				return __bnm__method__();
			}
			
		};
	}
}

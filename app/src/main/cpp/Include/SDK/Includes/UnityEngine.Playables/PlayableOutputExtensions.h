#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class PlayableOutputExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableOutputExtensions", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSourcePlayable(void* output, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSourcePlayable", 2);
				return __bnm__method__(output, $value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetSourceOutputPort(void* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSourceOutputPort", 1);
				return __bnm__method__(output);
			}
			
		};
	}
}

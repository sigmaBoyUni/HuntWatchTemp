#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class PlayableExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableExtensions", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Playables.PlayableGraph */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGraph(void* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraph", 1);
				return __bnm__method__(playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInputCount(void* playable, int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputCount", 2);
				return __bnm__method__(playable, $value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetInputCount(void* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputCount", 1);
				return __bnm__method__(playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInputWeight(void* playable, int inputIndex, float weight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputWeight", 3);
				return __bnm__method__(playable, inputIndex, weight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConnectInput(void* playable, int inputIndex, void* sourcePlayable, int sourceOutputIndex, float weight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectInput", 5);
				return __bnm__method__(playable, inputIndex, sourcePlayable, sourceOutputIndex, weight);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AddInput(void* playable, void* sourcePlayable, int sourceOutputIndex, float weight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInput", 4);
				return __bnm__method__(playable, sourcePlayable, sourceOutputIndex, weight);
			}
			
		};
	}
}

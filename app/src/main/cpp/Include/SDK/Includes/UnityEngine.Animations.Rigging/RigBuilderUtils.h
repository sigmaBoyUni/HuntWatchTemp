#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigBuilderUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigBuilderUtils", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T k_AnimationOutputPriority() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AnimationOutputPriority");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				static void set_k_AnimationOutputPriority(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("k_AnimationOutputPriority");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Playables.Playable[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BuildRigPlayables(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* layer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRigPlayables", 2);
					return __bnm__method__(graph, layer);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.Animations.Rigging.RigBuilderUtils/PlayableChain> */
				template <typename T = void* /*GENERICTYPE*/> static T BuildPlayables(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* graph, void* /*GENERICTYPE*/ layers, BNM::IL2CPP::Il2CppObject* syncSceneToStreamLayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPlayables", 4);
					return __bnm__method__(animator, graph, layers, syncSceneToStreamLayer);
				}
				/* @brief Orig Type: UnityEngine.Playables.PlayableGraph */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BuildPlayableGraph(BNM::IL2CPP::Il2CppObject* animator, void* /*GENERICTYPE*/ layers, BNM::IL2CPP::Il2CppObject* syncSceneToStreamLayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPlayableGraph", 3);
					return __bnm__method__(animator, layers, syncSceneToStreamLayer);
				}
				
			};
		}
	}
}

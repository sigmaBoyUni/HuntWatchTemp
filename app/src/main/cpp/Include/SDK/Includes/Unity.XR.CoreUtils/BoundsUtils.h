#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class BoundsUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "BoundsUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
				template <typename T = void* /*GENERICTYPE*/> static T k_Renderers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Renderers");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
				static void set_k_Renderers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_Renderers");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				template <typename T = void* /*GENERICTYPE*/> static T k_Transforms() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Transforms");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				static void set_k_Transforms(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_Transforms");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds(void* /*GENERICTYPE*/ gameObjects) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(gameObjects);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* transforms) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(transforms);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds_2(BNM::IL2CPP::Il2CppObject* transform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(transform);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds_3(void* /*GENERICTYPE*/ renderers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(renderers);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds_4(void* /*GENERICTYPE*/ colliders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(colliders);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBounds_5(void* /*GENERICTYPE*/ points) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
					return __bnm__method__(points);
				}
				
			};
		}
	}
}

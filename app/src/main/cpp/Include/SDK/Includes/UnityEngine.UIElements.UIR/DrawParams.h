#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class DrawParams : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "DrawParams", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> static T k_UnlimitedRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UnlimitedRect");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				static void set_k_UnlimitedRect(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("k_UnlimitedRect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> static T k_FullNormalizedRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FullNormalizedRect");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				static void set_k_FullNormalizedRect(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("k_FullNormalizedRect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Matrix4x4> */
				template <typename T = void* /*GENERICTYPE*/> T view() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("view");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Matrix4x4> */
				void set_view(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("view");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Rect> */
				template <typename T = void* /*GENERICTYPE*/> T scissor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scissor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Rect> */
				void set_scissor(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("scissor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RenderTexture> */
				template <typename T = void* /*GENERICTYPE*/> T renderTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RenderTexture> */
				void set_renderTexture(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("renderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
				template <typename T = void* /*GENERICTYPE*/> T defaultMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
				void set_defaultMaterial(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("defaultMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

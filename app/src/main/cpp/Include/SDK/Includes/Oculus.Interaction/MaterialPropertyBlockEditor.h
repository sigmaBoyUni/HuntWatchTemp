#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class MaterialPropertyBlockEditor : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MaterialPropertyBlockEditor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
			template <typename T = void* /*GENERICTYPE*/> T _renderers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
			void set__renderers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_renderers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyVector> */
			template <typename T = void* /*GENERICTYPE*/> T _vectorProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_vectorProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyVector> */
			void set__vectorProperties(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_vectorProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyColor> */
			template <typename T = void* /*GENERICTYPE*/> T _colorProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyColor> */
			void set__colorProperties(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_colorProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyFloat> */
			template <typename T = void* /*GENERICTYPE*/> T _floatProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_floatProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyFloat> */
			void set__floatProperties(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_floatProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _updateEveryFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateEveryFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__updateEveryFrame(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_updateEveryFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _materialPropertyBlock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_materialPropertyBlock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
			void set__materialPropertyBlock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_materialPropertyBlock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
			template <typename T = void* /*GENERICTYPE*/> T get_Renderers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Renderers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Renderers(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Renderers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyVector> */
			template <typename T = void* /*GENERICTYPE*/> T get_VectorProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VectorProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VectorProperties(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VectorProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyColor> */
			template <typename T = void* /*GENERICTYPE*/> T get_ColorProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ColorProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ColorProperties(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ColorProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.MaterialPropertyFloat> */
			template <typename T = void* /*GENERICTYPE*/> T get_FloatProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloatProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FloatProperties(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FloatProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MaterialPropertyBlock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaterialPropertyBlock", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaterialPropertyBlock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterialPropertyBlock", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

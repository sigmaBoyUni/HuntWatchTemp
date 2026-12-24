#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextureRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextureRegistry", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TextureRegistry/TextureInfo> */
			template <typename T = void* /*GENERICTYPE*/> T m_Textures() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Textures");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TextureRegistry/TextureInfo> */
			void set_m_Textures(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Textures");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Texture,UnityEngine.UIElements.TextureId> */
			template <typename T = void* /*GENERICTYPE*/> T m_TextureToId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextureToId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Texture,UnityEngine.UIElements.TextureId> */
			void set_m_TextureToId(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TextureToId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.TextureId> */
			template <typename T = void* /*GENERICTYPE*/> T m_FreeIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FreeIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.TextureId> */
			void set_m_FreeIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FreeIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxTextures() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxTextures");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxTextures(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxTextures");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextureRegistry */
			template <typename T = UnityEngine::UIElements::TextureRegistry*> static T $instance$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$instance$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextureRegistry */
			static void set_$instance$(UnityEngine::UIElements::TextureRegistry* value) {
				static BNM::Field<UnityEngine::UIElements::TextureRegistry*> __bnm__field__ = StaticClass().GetField("$instance$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextureRegistry */
			template <typename T = UnityEngine::UIElements::TextureRegistry*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTexture(BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTexture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextureId */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocAndAcquireDynamic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocAndAcquireDynamic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDynamic(BNM::IL2CPP::Il2CppObject* id, BNM::IL2CPP::Il2CppObject* texture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDynamic", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, texture);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextureId */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocAndAcquire(BNM::IL2CPP::Il2CppObject* texture, bool dynamic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocAndAcquire", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture, dynamic);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextureId */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Acquire(BNM::IL2CPP::Il2CppObject* tex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release(BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			
		};
	}
}

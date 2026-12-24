#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class AtlasBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "AtlasBase", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextureRegistry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T textureRegistry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextureRegistry */
			void set_textureRegistry(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetAtlas(BNM::IL2CPP::Il2CppObject* ctx, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject** atlas, BNM::IL2CPP::Il2CppObject** atlasRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAtlas", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, src, atlas, atlasRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReturnAtlas(BNM::IL2CPP::Il2CppObject* ctx, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* atlas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnAtlas", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, src, atlas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAssignedToPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAssignedToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemovedFromPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemovedFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUpdateDynamicTextures(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdateDynamicTextures", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeAssignedToPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAssignedToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeRemovedFromPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeRemovedFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeUpdateDynamicTextures(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeUpdateDynamicTextures", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RepaintTexturedElements(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepaintTexturedElements", 1);
				return __bnm__method__(panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDynamicTexture(BNM::IL2CPP::Il2CppObject* id, BNM::IL2CPP::Il2CppObject* texture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDynamicTexture", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, texture);
			}
			
		};
	}
}

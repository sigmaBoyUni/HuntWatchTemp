#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class LayoutRebuilder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "LayoutRebuilder", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToRebuild() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToRebuild");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_ToRebuild(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToRebuild");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CachedHashFromTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedHashFromTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CachedHashFromTransform(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CachedHashFromTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pool.ObjectPool`1<UnityEngine.UI.LayoutRebuilder> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Rebuilders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Rebuilders");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pool.ObjectPool`1<UnityEngine.UI.LayoutRebuilder> */
			static void set_s_Rebuilders(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Rebuilders");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* controller) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReapplyDrivenProperties(BNM::IL2CPP::Il2CppObject* driven) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReapplyDrivenProperties", 1);
				return __bnm__method__(driven);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDestroyed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDestroyed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StripDisabledBehavioursFromList(void* /*GENERICTYPE*/ components) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripDisabledBehavioursFromList", 1);
				return __bnm__method__(components);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ForceRebuildLayoutImmediate(BNM::IL2CPP::Il2CppObject* layoutRoot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceRebuildLayoutImmediate", 1);
				return __bnm__method__(layoutRoot);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int executing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](executing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformLayoutControl(BNM::IL2CPP::Il2CppObject* rect, void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformLayoutControl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformLayoutCalculation(BNM::IL2CPP::Il2CppObject* rect, void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformLayoutCalculation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MarkLayoutForRebuild(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkLayoutForRebuild", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidController(BNM::IL2CPP::Il2CppObject* layoutRoot, void* /*GENERICTYPE*/ comps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidController", 2);
				return __bnm__method__(layoutRoot, comps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MarkLayoutRootForRebuild(BNM::IL2CPP::Il2CppObject* controller) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkLayoutRootForRebuild", 1);
				return __bnm__method__(controller);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

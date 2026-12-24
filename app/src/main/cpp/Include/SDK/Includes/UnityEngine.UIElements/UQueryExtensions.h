#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UQueryExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UQueryExtensions", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementEmptyQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementEmptyQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementEmptyQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementEmptyQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementNameQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementNameQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementNameQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementNameQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementClassQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementClassQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementClassQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementClassQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementNameAndClassQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementNameAndClassQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementNameAndClassQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementNameAndClassQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementTypeQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementTypeQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementTypeQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementTypeQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementTypeAndNameQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndNameQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementTypeAndNameQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndNameQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementTypeAndClassQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndClassQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementTypeAndClassQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndClassQuery");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T SingleElementTypeAndNameAndClassQuery() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndNameAndClassQuery");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UQueryState`1<UnityEngine.UIElements.VisualElement> */
			static void set_SingleElementTypeAndNameAndClassQuery(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SingleElementTypeAndNameAndClassQuery");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T Q(BNM::IL2CPP::Il2CppObject* e, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* className) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Q", 3);
				return __bnm__method__(e, name, className);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Q_1(BNM::IL2CPP::Il2CppObject* e, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* className) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Q", 3);
				return __bnm__method__(e, name, className);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UQueryBuilder`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Query(BNM::IL2CPP::Il2CppObject* e, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* className) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query", 3);
				return __bnm__method__(e, name, className);
			}
			
		};
	}
}

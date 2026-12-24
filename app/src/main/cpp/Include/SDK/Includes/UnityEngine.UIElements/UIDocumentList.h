#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIDocumentList : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIDocumentList", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIDocument> */
			template <typename T = void* /*GENERICTYPE*/> T m_AttachedUIDocuments() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachedUIDocuments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIDocument> */
			void set_m_AttachedUIDocuments(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AttachedUIDocuments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromListAndFromVisualTree(BNM::IL2CPP::Il2CppObject* uiDocument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromListAndFromVisualTree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uiDocument);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToListAndToVisualTree(BNM::IL2CPP::Il2CppObject* uiDocument, BNM::IL2CPP::Il2CppObject* visualTree, int firstInsertIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToListAndToVisualTree", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uiDocument, visualTree, firstInsertIndex);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UxmlTraits : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UxmlTraits", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.UxmlIntAttributeDescription */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UxmlIntAttributeDescription */
		void set_m_ItemHeight(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UxmlBoolAttributeDescription */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ShowBorder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowBorder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UxmlBoolAttributeDescription */
		void set_m_ShowBorder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ShowBorder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UxmlEnumAttributeDescription`1<UnityEngine.UIElements.SelectionType> */
		template <typename T = void* /*GENERICTYPE*/> T m_SelectionType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UxmlEnumAttributeDescription`1<UnityEngine.UIElements.SelectionType> */
		void set_m_SelectionType(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UxmlEnumAttributeDescription`1<UnityEngine.UIElements.AlternatingRowBackground> */
		template <typename T = void* /*GENERICTYPE*/> T m_ShowAlternatingRowBackgrounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowAlternatingRowBackgrounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UxmlEnumAttributeDescription`1<UnityEngine.UIElements.AlternatingRowBackground> */
		void set_m_ShowAlternatingRowBackgrounds(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ShowAlternatingRowBackgrounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, bag, cc);
		}
		
	};
}

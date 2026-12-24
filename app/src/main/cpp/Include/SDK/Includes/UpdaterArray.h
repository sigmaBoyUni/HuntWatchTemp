#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UpdaterArray : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UpdaterArray", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_VisualTreeUpdaters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisualTreeUpdaters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.IVisualTreeUpdater[] */
		void set_m_VisualTreeUpdaters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_VisualTreeUpdaters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(int phase, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase, $value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int phase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
		}
		/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		
	};
}

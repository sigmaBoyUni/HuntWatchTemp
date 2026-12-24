#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SingleQueryMatcher : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SingleQueryMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $match$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$match$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
		void set_$match$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$match$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_match() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_match", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_match(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_match", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* root, void* /*GENERICTYPE*/ matchers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root, matchers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInUse() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInUse", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.UQuery/SingleQueryMatcher */
		template <typename T = GlobalNamespace::SingleQueryMatcher*> T CreateNew() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNew", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

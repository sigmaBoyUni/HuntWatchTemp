#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ListQueryMatcher$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListQueryMatcher`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TElement> */
		template <typename T = void* /*GENERICTYPE*/> T $matches$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$matches$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TElement> */
		void set_$matches$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$matches$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TElement> */
		template <typename T = void* /*GENERICTYPE*/> T get_matches() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matches", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_matches(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matches", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnRuleMatchedElement(BNM::IL2CPP::Il2CppObject* matcher, BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuleMatchedElement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matcher, element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

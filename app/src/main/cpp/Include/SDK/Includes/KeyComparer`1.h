#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class KeyComparer$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyComparer`1", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		/* @brief Orig Type: Sirenix.Serialization.DictionaryKeyUtility/KeyComparer`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T Default() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
			return __bnm__field__();
		}
		/* @param value Orig Type: Sirenix.Serialization.DictionaryKeyUtility/KeyComparer`1<T> */
		static void set_Default(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Default");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IComparer`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T actualComparer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actualComparer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IComparer`1<T> */
		void set_actualComparer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("actualComparer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(void* x, void* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		
	};
}

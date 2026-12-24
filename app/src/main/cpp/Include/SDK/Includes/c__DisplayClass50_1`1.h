#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass50_1$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass50_1`1", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T error() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_error(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T text() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_text(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Requests.VRequest/<>c__DisplayClass50_0`1<TData> */
		template <typename T = void* /*GENERICTYPE*/> T CS$$$8__locals1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Requests.VRequest/<>c__DisplayClass50_0`1<TData> */
		void set_CS$$$8__locals1(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestJsonb__1(void* result, bool deserializeSuccess) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RequestJson>b__1", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, deserializeSuccess);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass7_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass7_0`1", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: IN_TYPE */
		template <typename T = void*> T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: IN_TYPE */
		void set_instance(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T jsonToken() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("jsonToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Json.WitResponseNode */
		void set_jsonToken(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("jsonToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Json.JsonConverter[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T customConverters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customConverters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Json.JsonConverter[] */
		void set_customConverters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("customConverters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T suppressWarnings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("suppressWarnings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_suppressWarnings(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("suppressWarnings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<IN_TYPE,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T onComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<IN_TYPE,System.Boolean> */
		void set_onComplete(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DeserializeObjectAsyncb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<DeserializeObjectAsync>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeObjectAsyncb__1(bool success, BNM::Structures::Mono::String* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<DeserializeObjectAsync>b__1", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](success, error);
		}
		
	};
}

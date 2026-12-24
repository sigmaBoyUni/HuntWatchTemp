#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DelegateData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DelegateData", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T target_type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("target_type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_target_type(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("target_type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T method_name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method_name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_method_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("method_name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T curried_first_arg() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("curried_first_arg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_curried_first_arg(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("curried_first_arg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

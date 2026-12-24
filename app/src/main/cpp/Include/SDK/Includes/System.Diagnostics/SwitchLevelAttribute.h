#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class SwitchLevelAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "SwitchLevelAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_type(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SwitchLevelType(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SwitchLevelType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

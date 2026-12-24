#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class NativeThrowsAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "NativeThrowsAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ThrowsException$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ThrowsException$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ThrowsException$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ThrowsException$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThrowsException(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowsException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

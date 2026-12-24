#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class NativePropertyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "NativePropertyAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Bindings.TargetType */
			template <typename T = int> T $TargetType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TargetType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bindings.TargetType */
			void set_$TargetType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TargetType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TargetType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TargetType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

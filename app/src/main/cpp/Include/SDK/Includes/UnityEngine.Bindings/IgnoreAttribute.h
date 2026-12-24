#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class IgnoreAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "IgnoreAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $DoesNotContributeToSize$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DoesNotContributeToSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$DoesNotContributeToSize$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DoesNotContributeToSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DoesNotContributeToSize(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DoesNotContributeToSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

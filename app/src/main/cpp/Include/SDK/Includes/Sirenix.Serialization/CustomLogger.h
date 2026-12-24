#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CustomLogger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CustomLogger", BNM::Image("Sirenix.Serialization.Config.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T logWarningDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logWarningDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_logWarningDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("logWarningDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T logErrorDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logErrorDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_logErrorDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("logErrorDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Exception> */
			template <typename T = void* /*GENERICTYPE*/> T logExceptionDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logExceptionDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Exception> */
			void set_logExceptionDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("logExceptionDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogWarning(BNM::Structures::Mono::String* warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](warning);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogError(BNM::Structures::Mono::String* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			
		};
	}
}

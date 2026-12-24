#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ResponseDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ResponseDescription", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NoStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoStatus");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NoStatus(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NoStatus");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Multiline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Multiline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Multiline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Multiline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Status(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T StatusDescription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusDescription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_StatusDescription(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StatusDescription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StatusBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_StatusBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StatusBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T StatusCodeString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusCodeString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_StatusCodeString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StatusCodeString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PositiveIntermediate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PositiveIntermediate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PositiveCompletion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PositiveCompletion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_TransientFailure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransientFailure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PermanentFailure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PermanentFailure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InvalidStatusCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvalidStatusCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

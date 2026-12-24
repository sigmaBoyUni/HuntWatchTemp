#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		namespace Tracing {
			class EventAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Diagnostics.Tracing", "EventAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $EventId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EventId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$EventId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EventId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Diagnostics.Tracing.EventLevel */
				template <typename T = int> T $Level$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Level$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.Tracing.EventLevel */
				void set_$Level$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Level$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Diagnostics.Tracing.EventKeywords */
				template <typename T = int64_t> T $Keywords$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Keywords$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.Tracing.EventKeywords */
				void set_$Keywords$(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$Keywords$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Message$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Message$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Message$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Message$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EventId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EventId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Level(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Level", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Keywords(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Keywords", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Message(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Message", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}

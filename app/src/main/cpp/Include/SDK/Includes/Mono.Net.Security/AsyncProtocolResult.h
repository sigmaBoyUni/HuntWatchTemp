#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class AsyncProtocolResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "AsyncProtocolResult", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $UserResult$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserResult$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$UserResult$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UserResult$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Error$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				void set_$Error$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_UserResult() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserResult", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Error() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class AsyncReadOrWriteRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "AsyncReadOrWriteRequest", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.BufferOffsetSize */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $UserBuffer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserBuffer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.BufferOffsetSize */
				void set_$UserBuffer$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UserBuffer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CurrentSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CurrentSize$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CurrentSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Net.Security.BufferOffsetSize */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

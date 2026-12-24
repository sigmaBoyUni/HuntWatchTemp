#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SecurityBuffer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SecurityBuffer", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.SecurityBufferType */
				template <typename T = int> T type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.SecurityBufferType */
				void set_type(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T token() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_token(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.SafeHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T unmanagedToken() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unmanagedToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.SafeHandle */
				void set_unmanagedToken(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unmanagedToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T offset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_offset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

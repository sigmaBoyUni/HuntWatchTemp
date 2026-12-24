#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class UploadProgressChangedEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "UploadProgressChangedEventArgs", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $BytesReceived$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BytesReceived$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$BytesReceived$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$BytesReceived$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $TotalBytesToReceive$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TotalBytesToReceive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$TotalBytesToReceive$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$TotalBytesToReceive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $BytesSent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BytesSent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$BytesSent$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$BytesSent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $TotalBytesToSend$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TotalBytesToSend$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$TotalBytesToSend$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$TotalBytesToSend$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_BytesReceived() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesReceived", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_TotalBytesToReceive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesToReceive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_BytesSent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesSent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_TotalBytesToSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesToSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class SocketAsyncResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "SocketAsyncResult", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T socket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("socket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_socket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("socket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketOperation */
				template <typename T = int> T operation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("operation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketOperation */
				void set_operation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("operation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DelayedException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Exception */
				void set_DelayedException(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DelayedException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EndPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EndPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.EndPoint */
				void set_EndPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EndPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Memory`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T Buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Memory`1<System.Byte> */
				void set_Buffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Offset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Offset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketFlags */
				template <typename T = int> T SockFlags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SockFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketFlags */
				void set_SockFlags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SockFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AcceptSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_AcceptSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AcceptSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.IPAddress[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Addresses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Addresses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.IPAddress[] */
				void set_Addresses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Addresses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Port() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Port");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Port(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Port");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IList`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T Buffers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buffers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IList`1<System.ArraySegment`1<System.Byte>> */
				void set_Buffers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Buffers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReuseSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReuseSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ReuseSocket(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ReuseSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CurrentAddress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_CurrentAddress(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AcceptedSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptedSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_AcceptedSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AcceptedSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Total() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Total");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Total(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Total");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T error() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_error(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndCalled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EndCalled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_EndCalled(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EndCalled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T get_Handle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* socket, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, int operation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](socket, callback, state, operation);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketError */
				template <typename T = int> T get_ErrorCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckIfThrowDelayedException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfThrowDelayedException", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteDisposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteDisposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_1(bool synch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](synch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_2(int total) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](total);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_3(BNM::IL2CPP::Il2CppObject* e, bool synch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, synch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_4(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_5(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_6(BNM::IL2CPP::Il2CppObject* s, int total) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, total);
				}
				
			};
		}
	}
}

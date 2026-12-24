#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class SocketAsyncEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "SocketAsyncEventArgs", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T in_progress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("in_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_in_progress(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("in_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T remote_ep() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("remote_ep");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.EndPoint */
				void set_remote_ep(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("remote_ep");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T current_socket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_socket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_current_socket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current_socket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T socket_async_result() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("socket_async_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketAsyncResult */
				void set_socket_async_result(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("socket_async_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ConnectByNameError$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ConnectByNameError$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Exception */
				void set_$ConnectByNameError$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ConnectByNameError$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $AcceptSocket$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AcceptSocket$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_$AcceptSocket$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AcceptSocket$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $BytesTransferred$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BytesTransferred$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$BytesTransferred$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$BytesTransferred$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $DisconnectReuseSocket$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DisconnectReuseSocket$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$DisconnectReuseSocket$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DisconnectReuseSocket$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketAsyncOperation */
				template <typename T = int> T $LastOperation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LastOperation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketAsyncOperation */
				void set_$LastOperation$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LastOperation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.IPPacketInformation */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ReceiveMessageFromPacketInfo$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReceiveMessageFromPacketInfo$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.IPPacketInformation */
				void set_$ReceiveMessageFromPacketInfo$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ReceiveMessageFromPacketInfo$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SendPacketsElement[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $SendPacketsElements$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SendPacketsElements$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SendPacketsElement[] */
				void set_$SendPacketsElements$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$SendPacketsElements$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.TransmitFileOptions */
				template <typename T = int> T $SendPacketsFlags$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SendPacketsFlags$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.TransmitFileOptions */
				void set_$SendPacketsFlags$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SendPacketsFlags$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $SendPacketsSendSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SendPacketsSendSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$SendPacketsSendSize$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SendPacketsSendSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketError */
				template <typename T = int> T $SocketError$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SocketError$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketError */
				void set_$SocketError$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SocketError$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketFlags */
				template <typename T = int> T $SocketFlags$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SocketFlags$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketFlags */
				void set_$SocketFlags$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SocketFlags$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $UserToken$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserToken$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_$UserToken$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UserToken$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T Completed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Completed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				void set_Completed(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Completed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Memory`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T _buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Memory`1<System.Byte> */
				void set__buffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _offset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__offset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_offset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__count(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _bufferIsExplicitArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferIsExplicitArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__bufferIsExplicitArray(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_bufferIsExplicitArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IList`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T _bufferList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IList`1<System.ArraySegment`1<System.Byte>> */
				void set__bufferList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_bufferList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T _bufferListInternal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferListInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.ArraySegment`1<System.Byte>> */
				void set__bufferListInternal(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_bufferListInternal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AcceptSocket() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AcceptSocket", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AcceptSocket(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AcceptSocket", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BytesTransferred() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesTransferred", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BytesTransferred(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BytesTransferred", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LastOperation(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LastOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RemoteEndPoint(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RemoteEndPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SendPacketsSendSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendPacketsSendSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketError */
				template <typename T = int> T get_SocketError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SocketError", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SocketError(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SocketError", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SocketFlags(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SocketFlags", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UserToken(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserToken", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_Completed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Completed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_Completed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Completed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetBytesTransferred(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBytesTransferred", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentSocket() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentSocket", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCurrentSocket(BNM::IL2CPP::Il2CppObject* socket) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentSocket", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](socket);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLastOperation(int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLastOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete_internal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete_internal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnCompleted(System::Net::Sockets::SocketAsyncEventArgs* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Memory`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T get_MemoryBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemoryBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Offset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Offset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IList`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T get_BufferList() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferList", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetBuffer(void* /*GENERICTYPE*/ buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
				}
				
			};
		}
	}
}

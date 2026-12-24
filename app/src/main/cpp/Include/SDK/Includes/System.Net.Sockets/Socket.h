#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class Socket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "Socket", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> static T AcceptCompletedHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptCompletedHandler");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				static void set_AcceptCompletedHandler(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AcceptCompletedHandler");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> static T ReceiveCompletedHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceiveCompletedHandler");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				static void set_ReceiveCompletedHandler(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReceiveCompletedHandler");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> static T SendCompletedHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendCompletedHandler");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Net.Sockets.SocketAsyncEventArgs> */
				static void set_SendCompletedHandler(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SendCompletedHandler");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket/TaskSocketAsyncEventArgs`1<System.Net.Sockets.Socket> */
				template <typename T = void* /*GENERICTYPE*/> static T s_rentedSocketSentinel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rentedSocketSentinel");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket/TaskSocketAsyncEventArgs`1<System.Net.Sockets.Socket> */
				static void set_s_rentedSocketSentinel(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_rentedSocketSentinel");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket/Int32TaskSocketAsyncEventArgs */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_rentedInt32Sentinel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rentedInt32Sentinel");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket/Int32TaskSocketAsyncEventArgs */
				static void set_s_rentedInt32Sentinel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_rentedInt32Sentinel");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T s_zeroTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_zeroTask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				static void set_s_zeroTask(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_zeroTask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket/CachedEventArgs */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cachedTaskEventArgs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedTaskEventArgs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket/CachedEventArgs */
				void set__cachedTaskEventArgs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedTaskEventArgs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalSyncObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_s_InternalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_SupportsIPv4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SupportsIPv4");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_SupportsIPv4(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_SupportsIPv4");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_SupportsIPv6() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SupportsIPv6");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_SupportsIPv6(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_SupportsIPv6");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_OSSupportsIPv6() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OSSupportsIPv6");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_OSSupportsIPv6(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_OSSupportsIPv6");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_Initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Initialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_Initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_Initialized");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_LoggingEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LoggingEnabled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_LoggingEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_LoggingEnabled");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_PerfCountersEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PerfCountersEnabled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_PerfCountersEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_PerfCountersEnabled");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DefaultCloseTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCloseTimeout");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DefaultCloseTimeout(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCloseTimeout");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SOCKET_CLOSED_CODE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SOCKET_CLOSED_CODE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SOCKET_CLOSED_CODE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SOCKET_CLOSED_CODE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TIMEOUT_EXCEPTION_MSG() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TIMEOUT_EXCEPTION_MSG");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_TIMEOUT_EXCEPTION_MSG(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TIMEOUT_EXCEPTION_MSG");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T is_closed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_closed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_is_closed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_closed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T is_listening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_listening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_is_listening(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_listening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useOverlappedIO() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useOverlappedIO");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useOverlappedIO(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useOverlappedIO");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T linger_timeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linger_timeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_linger_timeout(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("linger_timeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.AddressFamily */
				template <typename T = int> T addressFamily() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addressFamily");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.AddressFamily */
				void set_addressFamily(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("addressFamily");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketType */
				template <typename T = int> T socketType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("socketType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SocketType */
				void set_socketType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("socketType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.ProtocolType */
				template <typename T = int> T protocolType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("protocolType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.ProtocolType */
				void set_protocolType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("protocolType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.SafeSocketHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Handle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.SafeSocketHandle */
				void set_m_Handle(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T seed_endpoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seed_endpoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.EndPoint */
				void set_seed_endpoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seed_endpoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.SemaphoreSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadSem() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReadSem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SemaphoreSlim */
				void set_ReadSem(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReadSem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.SemaphoreSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteSem() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WriteSem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SemaphoreSlim */
				void set_WriteSem(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WriteSem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T is_blocking() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_blocking");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_is_blocking(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_blocking");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T is_bound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_bound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_is_bound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_bound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T is_connected() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_connected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_is_connected(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_connected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_IntCleanedUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IntCleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_IntCleanedUp(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_IntCleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T connect_in_progress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connect_in_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_connect_in_progress(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("connect_in_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AcceptAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AcceptAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_AcceptAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AcceptAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginAcceptCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginAcceptCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginAcceptCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginAcceptCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginAcceptReceiveCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginAcceptReceiveCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginAcceptReceiveCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginAcceptReceiveCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConnectAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_ConnectAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ConnectAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginConnectCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginConnectCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginConnectCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginConnectCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DisconnectAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisconnectAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_DisconnectAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DisconnectAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginDisconnectCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginDisconnectCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginDisconnectCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginDisconnectCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReceiveAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceiveAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_ReceiveAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReceiveAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginReceiveCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginReceiveCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginReceiveCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginReceiveCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginReceiveGenericCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginReceiveGenericCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginReceiveGenericCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginReceiveGenericCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReceiveFromAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReceiveFromAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_ReceiveFromAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReceiveFromAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginReceiveFromCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginReceiveFromCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginReceiveFromCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginReceiveFromCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_SendAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendAsyncCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IOAsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginSendGenericCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BeginSendGenericCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IOAsyncCallback */
				static void set_BeginSendGenericCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BeginSendGenericCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.AsyncCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendToAsyncCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendToAsyncCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AsyncCallback */
				static void set_SendToAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendToAsyncCallback");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectAsync(BNM::IL2CPP::Il2CppObject* address, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, port);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReceiveAsync(void* /*GENERICTYPE*/ buffer, int socketFlags, bool fromNetworkStream, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags, fromNetworkStream, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReceiveAsyncApm(void* /*GENERICTYPE*/ buffer, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsyncApm", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendAsyncForNetworkStream(void* /*GENERICTYPE*/ buffer, int socketFlags, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsyncForNetworkStream", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T SendAsyncApm(void* /*GENERICTYPE*/ buffer, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsyncApm", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompleteAccept(System::Net::Sockets::Socket* s, void* /*GENERICTYPE*/ saea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteAccept", 2);
					return __bnm__method__(s, saea);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompleteSendReceive(System::Net::Sockets::Socket* s, BNM::IL2CPP::Il2CppObject* saea, bool isReceive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteSendReceive", 3);
					return __bnm__method__(s, saea, isReceive);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetException(int error, bool wrapExceptionsInIOExceptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 2);
					return __bnm__method__(error, wrapExceptionsInIOExceptions);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReturnSocketAsyncEventArgs(BNM::IL2CPP::Il2CppObject* saea, bool isReceive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnSocketAsyncEventArgs", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](saea, isReceive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReturnSocketAsyncEventArgs_1(void* /*GENERICTYPE*/ saea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnSocketAsyncEventArgs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](saea);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_OSSupportsIPv4() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OSSupportsIPv4", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_OSSupportsIPv6() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OSSupportsIPv6", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T get_Handle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Sockets.AddressFamily */
				template <typename T = int> T get_AddressFamily() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddressFamily", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Sockets.SocketType */
				template <typename T = int> T get_SocketType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SocketType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Sockets.ProtocolType */
				template <typename T = int> T get_ProtocolType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ExclusiveAddressUse(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExclusiveAddressUse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReceiveTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReceiveTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SendTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DontFragment(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DontFragment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DualMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DualMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DualMode(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DualMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDualMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDualMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanTryAddressFamily(int family) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanTryAddressFamily", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](family);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* addresses, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addresses, port);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send_1(void* /*GENERICTYPE*/ buffers, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffers, socketFlags);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_3(void* /*GENERICTYPE*/ buffers, int socketFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffers, socketFlags);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IOControl(int64_t ioControlCode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* optionInValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* optionOutValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IOControl", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ioControlCode, optionInValue, optionOutValue);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetIPProtectionLevel(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIPProtectionLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginConnect(BNM::IL2CPP::Il2CppObject* address, int port, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginConnect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, port, requestCallback, state);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginSend(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginSend", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, callback, state);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndSend(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndSend", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginReceive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReceive", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, callback, state);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndReceive(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndReceive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InternalSyncObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalSyncObject", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CleanedUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CleanedUp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitializeSockets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSockets", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalShutdown(int how) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalShutdown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](how);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSocketOption(int optionLevel, int optionName, int optionValue, bool silent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSocketOption", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](optionLevel, optionName, optionValue, silent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SocketDefaults() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SocketDefaults", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T Socket_icall(int family, int type, int proto, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(int, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Socket_icall");
					return (T)__bnm__method__(family, type, proto, error);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Available() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Available", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Available_internal(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Available_internal", 2);
					return __bnm__method__(safeHandle, error);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Available_icall(BNM::Types::nuint socket, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Available_icall");
					return (T)__bnm__method__(socket, error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsBound() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBound", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalEndPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalEndPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.SocketAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LocalEndPoint_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int family, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalEndPoint_internal", 3);
					return __bnm__method__(safeHandle, family, error);
				}
				/* @brief Orig Type: System.Net.SocketAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LocalEndPoint_icall(BNM::Types::nuint socket, int family, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::LocalEndPoint_icall");
					return (T)__bnm__method__(socket, family, error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Blocking() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Blocking", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Blocking(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Blocking", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Blocking_internal(BNM::IL2CPP::Il2CppObject* safeHandle, bool block, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blocking_internal", 3);
					return __bnm__method__(safeHandle, block, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Blocking_icall(BNM::Types::nuint socket, bool block, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Blocking_icall");
					return (T)__bnm__method__(socket, block, error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Connected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NoDelay(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NoDelay", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteEndPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteEndPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.SocketAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoteEndPoint_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int family, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteEndPoint_internal", 3);
					return __bnm__method__(safeHandle, family, error);
				}
				/* @brief Orig Type: System.Net.SocketAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoteEndPoint_icall(BNM::Types::nuint socket, int family, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::RemoteEndPoint_icall");
					return (T)__bnm__method__(socket, family, error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Poll(int microSeconds, int mode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poll", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](microSeconds, mode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Poll_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int mode, int timeout, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poll_internal", 4);
					return __bnm__method__(safeHandle, mode, timeout, error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Poll_icall(BNM::Types::nuint socket, int mode, int timeout, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Poll_icall");
					return (T)__bnm__method__(socket, mode, timeout, error);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = System::Net::Sockets::Socket*> T Accept() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Accept", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Accept_1(System::Net::Sockets::Socket* acceptSocket) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Accept", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](acceptSocket);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AcceptAsync(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginAccept(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAccept", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = System::Net::Sockets::Socket*> T EndAccept(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAccept", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = System::Net::Sockets::Socket*> T EndAccept_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** buffer, BNM::IL2CPP::Il2CppObject** bytesTransferred, BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAccept", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bytesTransferred, asyncResult);
				}
				/* @brief Orig Type: System.Net.Sockets.SafeSocketHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Accept_internal(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Accept_internal", 3);
					return __bnm__method__(safeHandle, error, blocking);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T Accept_icall(BNM::Types::nuint sock, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Accept_icall");
					return (T)__bnm__method__(sock, error, blocking);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Bind(BNM::IL2CPP::Il2CppObject* localEP) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localEP);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Bind_internal(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::IL2CPP::Il2CppObject* sa, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind_internal", 3);
					return __bnm__method__(safeHandle, sa, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Bind_icall(BNM::Types::nuint sock, BNM::IL2CPP::Il2CppObject* sa, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Bind_icall");
					return (T)__bnm__method__(sock, sa, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Listen(int backlog) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Listen", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](backlog);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Listen_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int backlog, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Listen_internal", 3);
					return __bnm__method__(safeHandle, backlog, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Listen_icall(BNM::Types::nuint sock, int backlog, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Listen_icall");
					return (T)__bnm__method__(sock, backlog, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect_1(BNM::IL2CPP::Il2CppObject* address, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, port);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect_2(BNM::Structures::Mono::String* host, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect_3(BNM::IL2CPP::Il2CppObject* remoteEP) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteEP);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginConnect_1(BNM::Structures::Mono::String* host, int port, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginConnect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, callback, state);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginConnect_2(BNM::IL2CPP::Il2CppObject* remoteEP, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginConnect", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteEP, callback, state);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T BeginMConnect(BNM::IL2CPP::Il2CppObject* sockares) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginMConnect", 1);
					return __bnm__method__(sockares);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T BeginSConnect(BNM::IL2CPP::Il2CppObject* sockares) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginSConnect", 1);
					return __bnm__method__(sockares);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndConnect(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndConnect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Connect_internal(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::IL2CPP::Il2CppObject* sa, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect_internal", 4);
					return __bnm__method__(safeHandle, sa, error, blocking);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Connect_icall(BNM::Types::nuint sock, BNM::IL2CPP::Il2CppObject* sa, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Connect_icall");
					return (T)__bnm__method__(sock, sa, error, blocking);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Disconnect(bool reuseSocket) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reuseSocket);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndDisconnect(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndDisconnect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Disconnect_internal(BNM::IL2CPP::Il2CppObject* safeHandle, bool reuse, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect_internal", 3);
					return __bnm__method__(safeHandle, reuse, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Disconnect_icall(BNM::Types::nuint sock, bool reuse, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Disconnect_icall");
					return (T)__bnm__method__(sock, reuse, error);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_5(void* /*GENERICTYPE*/ buffer, int offset, int size, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_6(void* /*GENERICTYPE*/ buffers, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffers, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Receive_7(void* /*GENERICTYPE*/ buffer, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send_3(void* /*GENERICTYPE*/ buffer, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReceiveAsync_1(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginReceive_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, int* errorCode, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReceive", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, errorCode, callback, state);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndReceive_1(BNM::IL2CPP::Il2CppObject* asyncResult, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndReceive", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Receive_internal(BNM::IL2CPP::Il2CppObject* safeHandle, void* /*POINTER*/ bufarray, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive_internal", 6);
					return __bnm__method__(safeHandle, bufarray, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Receive_array_icall(BNM::Types::nuint sock, void* /*POINTER*/ bufarray, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, int, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Receive_array_icall");
					return (T)__bnm__method__(sock, bufarray, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Receive_internal_1(BNM::IL2CPP::Il2CppObject* safeHandle, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive_internal", 6);
					return __bnm__method__(safeHandle, buffer, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Receive_icall(BNM::Types::nuint sock, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, int, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Receive_icall");
					return (T)__bnm__method__(sock, buffer, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReceiveFrom(void* /*GENERICTYPE*/ buffer, int offset, int size, int socketFlags, BNM::IL2CPP::Il2CppObject* remoteEP, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveFrom", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, remoteEP, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndReceiveFrom_internal(BNM::IL2CPP::Il2CppObject* sockares, BNM::IL2CPP::Il2CppObject* ares) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndReceiveFrom_internal", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sockares, ares);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReceiveFrom_internal(BNM::IL2CPP::Il2CppObject* safeHandle, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject* sockaddr, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveFrom_internal", 7);
					return __bnm__method__(safeHandle, buffer, count, flags, sockaddr, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReceiveFrom_icall(BNM::Types::nuint sock, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject* sockaddr, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::ReceiveFrom_icall");
					return (T)__bnm__method__(sock, buffer, count, flags, sockaddr, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Send_5(void* /*GENERICTYPE*/ buffers, int socketFlags, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffers, socketFlags, errorCode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendAsync(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginSend_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, int socketFlags, int* errorCode, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginSend", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, socketFlags, errorCode, callback, state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BeginSendCallback(BNM::IL2CPP::Il2CppObject* sockares, int sent_so_far) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginSendCallback", 2);
					return __bnm__method__(sockares, sent_so_far);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndSend_1(BNM::IL2CPP::Il2CppObject* asyncResult, int* errorCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndSend", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult, errorCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Send_internal(BNM::IL2CPP::Il2CppObject* safeHandle, void* /*POINTER*/ bufarray, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send_internal", 6);
					return __bnm__method__(safeHandle, bufarray, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Send_array_icall(BNM::Types::nuint sock, void* /*POINTER*/ bufarray, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, int, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Send_array_icall");
					return (T)__bnm__method__(sock, bufarray, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Send_internal_1(BNM::IL2CPP::Il2CppObject* safeHandle, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send_internal", 6);
					return __bnm__method__(safeHandle, buffer, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Send_icall(BNM::Types::nuint sock, void* /*POINTER*/ buffer, int count, int flags, BNM::IL2CPP::Il2CppObject** error, bool blocking) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, int, BNM::IL2CPP::Il2CppObject**, bool))BNM::GetExternMethod("System.Net.Sockets::Socket::Send_icall");
					return (T)__bnm__method__(sock, buffer, count, flags, error, blocking);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndSendTo(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndSendTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSocketOption(int optionLevel, int optionName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSocketOption", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](optionLevel, optionName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetSocketOption_obj_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int level, int name, BNM::IL2CPP::Il2CppObject** obj_val, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSocketOption_obj_internal", 5);
					return __bnm__method__(safeHandle, level, name, obj_val, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetSocketOption_obj_icall(BNM::Types::nuint socket, int level, int name, BNM::IL2CPP::Il2CppObject** obj_val, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::GetSocketOption_obj_icall");
					return (T)__bnm__method__(socket, level, name, obj_val, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSocketOption_1(int optionLevel, int optionName, int optionValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSocketOption", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](optionLevel, optionName, optionValue);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetSocketOption_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int level, int name, BNM::IL2CPP::Il2CppObject* obj_val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byte_val, int int_val, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSocketOption_internal", 7);
					return __bnm__method__(safeHandle, level, name, obj_val, byte_val, int_val, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetSocketOption_icall(BNM::Types::nuint socket, int level, int name, BNM::IL2CPP::Il2CppObject* obj_val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byte_val, int int_val, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::SetSocketOption_icall");
					return (T)__bnm__method__(socket, level, name, obj_val, byte_val, int_val, error);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IOControl_1(int ioControlCode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* optionInValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* optionOutValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IOControl", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ioControlCode, optionInValue, optionOutValue);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IOControl_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int ioctl_code, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IOControl_internal", 5);
					return __bnm__method__(safeHandle, ioctl_code, input, output, error);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IOControl_icall(BNM::Types::nuint sock, int ioctl_code, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::IOControl_icall");
					return (T)__bnm__method__(sock, ioctl_code, input, output, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close_1(int timeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeout);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Close_icall(BNM::Types::nuint socket, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Close_icall");
					return (T)__bnm__method__(socket, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Shutdown(int how) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](how);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Shutdown_internal(BNM::IL2CPP::Il2CppObject* safeHandle, int how, BNM::IL2CPP::Il2CppObject** error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown_internal", 3);
					return __bnm__method__(safeHandle, how, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Shutdown_icall(BNM::Types::nuint socket, int how, BNM::IL2CPP::Il2CppObject** error) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.Sockets::Socket::Shutdown_icall");
					return (T)__bnm__method__(socket, how, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Linger(BNM::Types::nuint handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linger", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfDisposedAndClosed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfDisposedAndClosed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfBufferNull(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfBufferNull", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfBufferOutOfRange(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfBufferOutOfRange", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfUdp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfUdp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Sockets.SocketAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ValidateEndIAsyncResult(BNM::IL2CPP::Il2CppObject* ares, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* argName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateEndIAsyncResult", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ares, methodName, argName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueIOSelectorJob(BNM::IL2CPP::Il2CppObject* sem, BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueIOSelectorJob", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sem, handle, job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitSocketAsyncEventArgs(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, int operation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSocketAsyncEventArgs", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, callback, state, operation);
				}
				/* @brief Orig Type: System.Net.Sockets.SocketAsyncOperation */
				template <typename T = int> T SocketOperationToSocketAsyncOperation(int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SocketOperationToSocketAsyncOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op);
				}
				/* @brief Orig Type: System.Net.IPEndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RemapIPEndPoint(BNM::IL2CPP::Il2CppObject* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemapIPEndPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T cancel_blocking_socket_operation(BNM::IL2CPP::Il2CppObject* thread) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.Sockets::Socket::cancel_blocking_socket_operation");
					return (T)__bnm__method__(thread);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_FamilyHint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FamilyHint", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsProtocolSupported_internal(int networkInterface) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Net.Sockets::Socket::IsProtocolSupported_internal");
					return (T)__bnm__method__(networkInterface);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsProtocolSupported(int networkInterface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProtocolSupported", 1);
					return __bnm__method__(networkInterface);
				}
				
			};
		}
	}
}

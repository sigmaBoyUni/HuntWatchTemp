#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class TrafficStatsGameLevel : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "TrafficStatsGameLevel", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Diagnostics.Stopwatch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T watch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.Stopwatch */
				void set_watch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("watch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeOfLastDispatchCall() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeOfLastDispatchCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeOfLastDispatchCall(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeOfLastDispatchCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeOfLastSendCall() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeOfLastSendCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeOfLastSendCall(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeOfLastSendCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $OperationByteCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OperationByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$OperationByteCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$OperationByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $OperationCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OperationCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$OperationCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$OperationCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ResultByteCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ResultByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ResultByteCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ResultByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ResultCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ResultCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ResultCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ResultCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $EventByteCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EventByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$EventByteCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EventByteCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $EventCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EventCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$EventCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EventCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestOpResponseCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestOpResponseCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestOpResponseCallback$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestOpResponseCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T $LongestOpResponseCallbackOpCode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestOpResponseCallbackOpCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_$LongestOpResponseCallbackOpCode$(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$LongestOpResponseCallbackOpCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestEventCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestEventCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestEventCallback$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestEventCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestMessageCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestMessageCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestMessageCallback$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestMessageCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestRawMessageCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestRawMessageCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestRawMessageCallback$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestRawMessageCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T $LongestEventCallbackCode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestEventCallbackCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_$LongestEventCallbackCode$(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$LongestEventCallbackCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestDeltaBetweenDispatching$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestDeltaBetweenDispatching$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestDeltaBetweenDispatching$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestDeltaBetweenDispatching$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LongestDeltaBetweenSending$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LongestDeltaBetweenSending$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LongestDeltaBetweenSending$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LongestDeltaBetweenSending$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $DispatchIncomingCommandsCalls$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DispatchIncomingCommandsCalls$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$DispatchIncomingCommandsCalls$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DispatchIncomingCommandsCalls$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $SendOutgoingCommandsCalls$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SendOutgoingCommandsCalls$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$SendOutgoingCommandsCalls$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SendOutgoingCommandsCalls$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OperationByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OperationByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OperationByteCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OperationByteCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OperationCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OperationCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OperationCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OperationCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ResultByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResultByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ResultByteCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResultByteCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ResultCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResultCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ResultCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResultCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EventByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EventByteCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EventByteCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EventCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EventCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EventCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestOpResponseCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestOpResponseCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestOpResponseCallback(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestOpResponseCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_LongestOpResponseCallbackOpCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestOpResponseCallbackOpCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestOpResponseCallbackOpCode(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestOpResponseCallbackOpCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestEventCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestEventCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestEventCallback(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestEventCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestMessageCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestMessageCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestMessageCallback(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestMessageCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestRawMessageCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestRawMessageCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestRawMessageCallback(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestRawMessageCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_LongestEventCallbackCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestEventCallbackCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestEventCallbackCode(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestEventCallbackCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestDeltaBetweenDispatching() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestDeltaBetweenDispatching", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestDeltaBetweenDispatching(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestDeltaBetweenDispatching", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestDeltaBetweenSending() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestDeltaBetweenSending", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestDeltaBetweenSending(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestDeltaBetweenSending", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DispatchCalls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DispatchCalls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DispatchIncomingCommandsCalls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DispatchIncomingCommandsCalls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DispatchIncomingCommandsCalls(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DispatchIncomingCommandsCalls", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SendOutgoingCommandsCalls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendOutgoingCommandsCalls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SendOutgoingCommandsCalls(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendOutgoingCommandsCalls", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalMessageCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalMessageCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalIncomingByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalIncomingByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalIncomingMessageCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalIncomingMessageCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalOutgoingByteCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalOutgoingByteCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalOutgoingMessageCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalOutgoingMessageCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountOperation(int operationBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationBytes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountResult(int resultBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultBytes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountEvent(int eventBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventBytes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TimeForResponseCallback(BNM::Types::byte code, int time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeForResponseCallback", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TimeForEventCallback(BNM::Types::byte code, int time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeForEventCallback", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TimeForMessageCallback(int time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeForMessageCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TimeForRawMessageCallback(int time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeForRawMessageCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DispatchIncomingCommandsCalled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchIncomingCommandsCalled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendOutgoingCommandsCalled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOutgoingCommandsCalled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetMaximumCounters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetMaximumCounters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToStringVitalStats() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringVitalStats", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

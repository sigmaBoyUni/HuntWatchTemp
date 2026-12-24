#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ConnectionHandler : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ConnectionHandler", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Client$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Client$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			void set_$Client$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Client$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DisconnectAfterKeepAlive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisconnectAfterKeepAlive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DisconnectAfterKeepAlive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisconnectAfterKeepAlive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T KeepAliveInBackground() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeepAliveInBackground");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_KeepAliveInBackground(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeepAliveInBackground");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $CountSendAcksOnly$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CountSendAcksOnly$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$CountSendAcksOnly$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CountSendAcksOnly$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ApplyDontDestroyOnLoad() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplyDontDestroyOnLoad");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ApplyDontDestroyOnLoad(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ApplyDontDestroyOnLoad");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AppQuits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppQuits");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_AppQuits(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AppQuits");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T fallbackThreadId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fallbackThreadId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_fallbackThreadId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("fallbackThreadId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T didSendAcks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("didSendAcks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_didSendAcks(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("didSendAcks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Stopwatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T backgroundStopwatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backgroundStopwatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Stopwatch */
			void set_backgroundStopwatch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("backgroundStopwatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Client() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Client", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Client(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Client", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CountSendAcksOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountSendAcksOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CountSendAcksOnly(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CountSendAcksOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_FallbackThreadRunning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FallbackThreadRunning", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StaticReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticReset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartFallbackSendAckThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartFallbackSendAckThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopFallbackSendAckThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopFallbackSendAckThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RealtimeFallbackThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RealtimeFallbackThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

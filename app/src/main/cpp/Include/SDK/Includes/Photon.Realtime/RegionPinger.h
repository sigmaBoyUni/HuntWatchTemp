#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class RegionPinger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "RegionPinger", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Attempts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Attempts");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Attempts(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Attempts");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IgnoreInitialAttempt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IgnoreInitialAttempt");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IgnoreInitialAttempt(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IgnoreInitialAttempt");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxMilliseconsPerPing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxMilliseconsPerPing");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxMilliseconsPerPing(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxMilliseconsPerPing");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PingWhenFailed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PingWhenFailed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PingWhenFailed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PingWhenFailed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Region */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T region() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("region");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Region */
			void set_region(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("region");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T regionAddress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("regionAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_regionAddress(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("regionAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CurrentAttempt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentAttempt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_CurrentAttempt(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentAttempt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Done$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Done$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Done$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Done$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Photon.Realtime.Region> */
			template <typename T = void* /*GENERICTYPE*/> T onDoneCall() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onDoneCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Photon.Realtime.Region> */
			void set_onDoneCall(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onDoneCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.PhotonPing */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.PhotonPing */
			void set_ping(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T rttResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rttResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_rttResults(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rttResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Done() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Done", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Done(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Done", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.PhotonPing */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPingImplementation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPingImplementation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegionPingPooled(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegionPingPooled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RegionPingThreaded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegionPingThreaded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RegionPingCoroutine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegionPingCoroutine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetResults() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResults", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ResolveHost(BNM::Structures::Mono::String* hostName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveHost", 1);
				return __bnm__method__(hostName);
			}
			
		};
	}
}

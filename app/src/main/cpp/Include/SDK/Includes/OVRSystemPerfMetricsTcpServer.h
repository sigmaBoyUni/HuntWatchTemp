#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSystemPerfMetricsTcpServer : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSystemPerfMetricsTcpServer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSystemPerfMetrics/OVRSystemPerfMetricsTcpServer */
		template <typename T = GlobalNamespace::OVRSystemPerfMetricsTcpServer*> static T singleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleton");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSystemPerfMetrics/OVRSystemPerfMetricsTcpServer */
		static void set_singleton(GlobalNamespace::OVRSystemPerfMetricsTcpServer* value) {
			static BNM::Field<GlobalNamespace::OVRSystemPerfMetricsTcpServer*> __bnm__field__ = StaticClass().GetField("singleton");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRNetwork/OVRNetworkTcpServer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tcpServer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcpServer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRNetwork/OVRNetworkTcpServer */
		void set_tcpServer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tcpServer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T listeningPort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listeningPort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_listeningPort(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("listeningPort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSystemPerfMetrics/PerfMetrics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GatherPerfMetrics() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GatherPerfMetrics", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

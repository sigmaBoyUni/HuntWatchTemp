#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSystemPerfMetrics : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSystemPerfMetrics", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TcpListeningPort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TcpListeningPort");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TcpListeningPort(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TcpListeningPort");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PayloadTypeMetrics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PayloadTypeMetrics");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_PayloadTypeMetrics(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PayloadTypeMetrics");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxBufferLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxBufferLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxBufferLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxBufferLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxMessageLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxMessageLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxMessageLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxMessageLength");
			__bnm__field__.Set(value);
		}
		
		
	};
}

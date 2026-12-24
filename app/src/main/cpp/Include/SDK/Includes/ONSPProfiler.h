#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPProfiler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPProfiler", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T profilerEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("profilerEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_profilerEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("profilerEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DEFAULT_PORT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_PORT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DEFAULT_PORT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_PORT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T port() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("port");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_port(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("port");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strONSPS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strONSPS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strONSPS(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strONSPS");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ONSP_SetProfilerEnabled_1(bool enabled) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::ONSPProfiler::ONSP_SetProfilerEnabled");
			return (T)__bnm__method__(enabled);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ONSP_SetProfilerPort_1(int port) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::ONSPProfiler::ONSP_SetProfilerPort");
			return (T)__bnm__method__(port);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPAmbisonicsNative : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPAmbisonicsNative", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T source() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_source(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T numFOAChannels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numFOAChannels");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_numFOAChannels(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numFOAChannels");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T paramAmbiStat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paramAmbiStat");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_paramAmbiStat(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("paramAmbiStat");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPAmbisonicsNative/ovrAmbisonicsNativeStatus */
		template <typename T = int> T currentStatus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPAmbisonicsNative/ovrAmbisonicsNativeStatus */
		void set_currentStatus(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

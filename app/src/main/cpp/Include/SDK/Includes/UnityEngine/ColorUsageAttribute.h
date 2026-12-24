#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ColorUsageAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ColorUsageAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showAlpha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showAlpha(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hdr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hdr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hdr(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hdr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minBrightness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minBrightness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxBrightness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxBrightness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minExposureValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minExposureValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minExposureValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minExposureValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxExposureValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxExposureValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxExposureValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxExposureValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

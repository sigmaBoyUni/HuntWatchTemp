#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MinThresholdsConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MinThresholdsConfig", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Enabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_Enabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MinNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_MinNormal(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

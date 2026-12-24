#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class WaitForSeconds : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "WaitForSeconds", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_Seconds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Seconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_Seconds(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Seconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

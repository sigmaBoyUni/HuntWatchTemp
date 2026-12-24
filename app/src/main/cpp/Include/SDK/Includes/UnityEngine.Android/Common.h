#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		class Common

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "Common", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.AndroidJavaObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_Activity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Activity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AndroidJavaObject */
			static void set_m_Activity(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Activity");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.AndroidJavaObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivity", 0);
				return __bnm__method__();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJavaRunnableProxy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJavaRunnableProxy", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AndroidJavaRunnable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mRunnable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mRunnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AndroidJavaRunnable */
		void set_mRunnable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mRunnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T run() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("run", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

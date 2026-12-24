#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		class AndroidAssetPackUseMobileDataRequestResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "AndroidAssetPackUseMobileDataRequestResult", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $allowed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$allowed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$allowed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$allowed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

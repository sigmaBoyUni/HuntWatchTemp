#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		class AndroidAssetPacks

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "AndroidAssetPacks", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.AndroidJavaObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_JavaPlayAssetDeliveryWrapper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_JavaPlayAssetDeliveryWrapper");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AndroidJavaObject */
			static void set_s_JavaPlayAssetDeliveryWrapper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_JavaPlayAssetDeliveryWrapper");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_ApiMissing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ApiMissing");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_ApiMissing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_ApiMissing");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.AndroidJavaObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAssetPackManager() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetPackManager", 0);
				return __bnm__method__();
			}
			
		};
	}
}

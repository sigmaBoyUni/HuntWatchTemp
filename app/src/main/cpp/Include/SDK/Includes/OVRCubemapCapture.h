#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCubemapCapture : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCubemapCapture", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T autoTriggerAfterLaunch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoTriggerAfterLaunch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_autoTriggerAfterLaunch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoTriggerAfterLaunch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T autoTriggerDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoTriggerDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_autoTriggerDelay(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("autoTriggerDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T autoTriggerElapse() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoTriggerElapse");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_autoTriggerElapse(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("autoTriggerElapse");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T triggeredByKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triggeredByKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_triggeredByKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("triggeredByKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T pathName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_pathName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pathName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cubemapSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cubemapSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cubemapSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cubemapSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerCubemapCapture(BNM::Structures::Unity::Vector3 capturePos, int cubemapSize, BNM::Structures::Mono::String* pathName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerCubemapCapture", 3);
			return __bnm__method__(capturePos, cubemapSize, pathName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RenderIntoCubemap(BNM::IL2CPP::Il2CppObject* ownerCamera, BNM::IL2CPP::Il2CppObject* outCubemap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderIntoCubemap", 2);
			return __bnm__method__(ownerCamera, outCubemap);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SaveCubemapCapture(BNM::IL2CPP::Il2CppObject* cubemap, BNM::Structures::Mono::String* pathName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveCubemapCapture", 2);
			return __bnm__method__(cubemap, pathName);
		}
		
	};
}

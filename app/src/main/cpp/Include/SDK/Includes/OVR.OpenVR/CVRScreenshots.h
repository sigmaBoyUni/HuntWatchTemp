#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRScreenshots : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRScreenshots", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRScreenshots */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRScreenshots */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
			template <typename T = int> T RequestScreenshot(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, int type, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestScreenshot", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, type, pchPreviewFilename, pchVRFilename);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
			template <typename T = int> T HookScreenshot(int pSupportedTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookScreenshot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSupportedTypes);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotType */
			template <typename T = int> T GetScreenshotPropertyType(BNM::Types::uint screenshotHandle, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScreenshotPropertyType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, pError);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetScreenshotPropertyFilename(BNM::Types::uint screenshotHandle, int filenameType, BNM::IL2CPP::Il2CppObject* pchFilename, BNM::Types::uint cchFilename, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScreenshotPropertyFilename", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, filenameType, pchFilename, cchFilename, pError);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
			template <typename T = int> T UpdateScreenshotProgress(BNM::Types::uint screenshotHandle, float flProgress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScreenshotProgress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, flProgress);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
			template <typename T = int> T TakeStereoScreenshot(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeStereoScreenshot", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, pchPreviewFilename, pchVRFilename);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
			template <typename T = int> T SubmitScreenshot(BNM::Types::uint screenshotHandle, int type, BNM::Structures::Mono::String* pchSourcePreviewFilename, BNM::Structures::Mono::String* pchSourceVRFilename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitScreenshot", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, type, pchSourcePreviewFilename, pchSourceVRFilename);
			}
			
		};
	}
}

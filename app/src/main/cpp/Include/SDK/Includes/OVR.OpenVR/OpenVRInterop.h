#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class OpenVRInterop : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "OpenVRInterop", BNM::Image("Oculus.VR.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T InitInternal(int peError, int eApplicationType) {
				static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::InitInternal");
				return (T)__bnm__method__(peError, eApplicationType);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T InitInternal2(int peError, int eApplicationType, BNM::Structures::Mono::String* pStartupInfo) {
				static auto __bnm__method__ = (T(*)(int, int, BNM::Structures::Mono::String*))BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::InitInternal2");
				return (T)__bnm__method__(peError, eApplicationType, pStartupInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ShutdownInternal() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::ShutdownInternal");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHmdPresent() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::IsHmdPresent");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRuntimeInstalled() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::IsRuntimeInstalled");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetStringForHmdError(int error) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::GetStringForHmdError");
				return (T)__bnm__method__(error);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetGenericInterface(BNM::Structures::Mono::String* pchInterfaceVersion, int peError) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::GetGenericInterface");
				return (T)__bnm__method__(pchInterfaceVersion, peError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInterfaceVersionValid(BNM::Structures::Mono::String* pchInterfaceVersion) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::IsInterfaceVersionValid");
				return (T)__bnm__method__(pchInterfaceVersion);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetInitToken() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("OVR.OpenVR::OpenVRInterop::GetInitToken");
				return (T)__bnm__method__();
			}
			
		};
	}
}

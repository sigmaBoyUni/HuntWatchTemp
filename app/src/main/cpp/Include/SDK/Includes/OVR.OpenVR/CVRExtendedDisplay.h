#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRExtendedDisplay : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRExtendedDisplay", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRExtendedDisplay */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRExtendedDisplay */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetWindowBounds(BNM::IL2CPP::Il2CppObject* pnX, BNM::IL2CPP::Il2CppObject* pnY, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWindowBounds", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnX, pnY, pnWidth, pnHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetEyeOutputViewport(int eEye, BNM::IL2CPP::Il2CppObject* pnX, BNM::IL2CPP::Il2CppObject* pnY, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeOutputViewport", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pnX, pnY, pnWidth, pnHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetDXGIOutputInfo(BNM::IL2CPP::Il2CppObject* pnAdapterIndex, BNM::IL2CPP::Il2CppObject* pnAdapterOutputIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDXGIOutputInfo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnAdapterIndex, pnAdapterOutputIndex);
			}
			
		};
	}
}

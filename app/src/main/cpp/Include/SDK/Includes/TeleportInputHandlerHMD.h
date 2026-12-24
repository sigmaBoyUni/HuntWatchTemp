#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportInputHandlerHMD : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportInputHandlerHMD", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_AimButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AimButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_TeleportButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TeleportButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FastTeleport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FastTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_FastTeleport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FastTeleport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Pointer$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Pointer$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_$Pointer$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Pointer$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pointer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pointer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Pointer(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Pointer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: LocomotionTeleport/TeleportIntentions */
		template <typename T = int> T GetIntention() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntention", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAimData(BNM::IL2CPP::Il2CppObject** aimRay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aimRay);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UnityOpenXR : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnityOpenXR", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Enabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Enabled");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_Enabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Enabled");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetClientVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClientVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T HookGetInstanceProcAddr(BNM::Types::nuint func) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookGetInstanceProcAddr", 1);
			return __bnm__method__(func);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T OnInstanceCreate(BNM::Types::ulong xrInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInstanceCreate", 1);
			return __bnm__method__(xrInstance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnInstanceDestroy(BNM::Types::ulong xrInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInstanceDestroy", 1);
			return __bnm__method__(xrInstance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionCreate(BNM::Types::ulong xrSession) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionCreate", 1);
			return __bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnAppSpaceChange(BNM::Types::ulong xrSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAppSpaceChange", 1);
			return __bnm__method__(xrSpace);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionStateChange(int oldState, int newState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionStateChange", 2);
			return __bnm__method__(oldState, newState);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionBegin(BNM::Types::ulong xrSession) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionBegin", 1);
			return __bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionEnd(BNM::Types::ulong xrSession) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionEnd", 1);
			return __bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionExiting(BNM::Types::ulong xrSession) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionExiting", 1);
			return __bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSessionDestroy(BNM::Types::ulong xrSession) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSessionDestroy", 1);
			return __bnm__method__(xrSession);
		}
		
	};
}

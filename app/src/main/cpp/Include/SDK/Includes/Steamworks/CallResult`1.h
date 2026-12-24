#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CallResult$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CallResult`1", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.CCallbackBaseVTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CallbackBaseVTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CallbackBaseVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CCallbackBaseVTable */
		void set_m_CallbackBaseVTable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CallbackBaseVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_pVTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_pVTable(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CCallbackBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CCallbackBase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CCallbackBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CCallbackBase */
		void set_m_CCallbackBase(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CCallbackBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pCCallbackBase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pCCallbackBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set_m_pCCallbackBase(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pCCallbackBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_hAPICall() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hAPICall");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.SteamAPICall_t */
		void set_m_hAPICall(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_hAPICall");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_size() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_size(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bDisposed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bDisposed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bDisposed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bDisposed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CallResult`1/APIDispatchDelegate<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_Func() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CallResult`1/APIDispatchDelegate<T> */
		void set_m_Func(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Handle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_m_Func(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_m_Func", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_m_Func(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_m_Func", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Steamworks.CallResult`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T Create(void* /*GENERICTYPE*/ func) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
			return __bnm__method__(func);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Set(BNM::IL2CPP::Il2CppObject* hAPICall, void* /*GENERICTYPE*/ func) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hAPICall, func);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGameserverFlag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameserverFlag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRunCallback(BNM::Types::nuint thisptr, BNM::Types::nuint pvParam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRunCallback", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr, pvParam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRunCallResult(BNM::Types::nuint thisptr, BNM::Types::nuint pvParam, bool bFailed, BNM::Types::ulong hSteamAPICall_) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRunCallResult", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr, pvParam, bFailed, hSteamAPICall_);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnGetCallbackSizeBytes(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetCallbackSizeBytes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildCCallbackBase() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCCallbackBase", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

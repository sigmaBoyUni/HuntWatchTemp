#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CCallbackBaseVTable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CCallbackBaseVTable", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.Runtime.InteropServices.CallingConvention */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cc");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.CallingConvention */
		static void set_cc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cc");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CCallbackBaseVTable/RunCRDel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RunCallResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RunCallResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CCallbackBaseVTable/RunCRDel */
		void set_m_RunCallResult(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RunCallResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CCallbackBaseVTable/RunCBDel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RunCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RunCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CCallbackBaseVTable/RunCBDel */
		void set_m_RunCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RunCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CCallbackBaseVTable/GetCallbackSizeBytesDel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GetCallbackSizeBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GetCallbackSizeBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CCallbackBaseVTable/GetCallbackSizeBytesDel */
		void set_m_GetCallbackSizeBytes(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GetCallbackSizeBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

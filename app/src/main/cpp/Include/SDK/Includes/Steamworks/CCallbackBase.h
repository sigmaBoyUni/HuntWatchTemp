#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CCallbackBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CCallbackBase", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T k_ECallbackFlagsRegistered() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ECallbackFlagsRegistered");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_k_ECallbackFlagsRegistered(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("k_ECallbackFlagsRegistered");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T k_ECallbackFlagsGameServer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ECallbackFlagsGameServer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_k_ECallbackFlagsGameServer(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("k_ECallbackFlagsGameServer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_vfptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_vfptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_vfptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_vfptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T m_nCallbackFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nCallbackFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		void set_m_nCallbackFlags(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_nCallbackFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_iCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_iCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_iCallback(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_iCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

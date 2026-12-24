#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DataCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DataCallback", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<System.Int16[]> */
		template <typename T = void* /*GENERICTYPE*/> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Int16[]> */
		void set_callback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T javaBuf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("javaBuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_javaBuf(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("javaBuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cntFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cntFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cntFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cntFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cntShort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cntShort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cntShort(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cntShort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCallback(void* /*GENERICTYPE*/ callback, BNM::Types::nuint javaBuf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCallback", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, javaBuf);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

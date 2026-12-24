#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRNativeBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRNativeBuffer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disposed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disposed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_numBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_numBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_numBytes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_numBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset(int numBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numBytes);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCapacity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCapacity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetPointer(int byteOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose_1(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reallocate(int numBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reallocate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numBytes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

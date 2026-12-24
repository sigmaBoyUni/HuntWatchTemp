#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class SafeBuffer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "SafeBuffer", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.UIntPtr */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Uninitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Uninitialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UIntPtr */
				static void set_Uninitialized(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Uninitialized");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UIntPtr */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _numBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UIntPtr */
				void set__numBytes(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_numBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AcquirePointer(BNM::IL2CPP::Il2CppObject* pointer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquirePointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReleasePointer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePointer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.InvalidOperationException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T NotInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotInitialized", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}

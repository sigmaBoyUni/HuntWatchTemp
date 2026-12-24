#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class ICustomMarshaler
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "ICustomMarshaler", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T MarshalNativeToManaged(BNM::Types::nuint pNativeData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalNativeToManaged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pNativeData);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T MarshalManagedToNative(BNM::IL2CPP::Il2CppObject* ManagedObj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalManagedToNative", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ManagedObj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanUpNativeData(BNM::Types::nuint pNativeData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUpNativeData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pNativeData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanUpManagedData(BNM::IL2CPP::Il2CppObject* ManagedObj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUpManagedData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ManagedObj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNativeDataSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeDataSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

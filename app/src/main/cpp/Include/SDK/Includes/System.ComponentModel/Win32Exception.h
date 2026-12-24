#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class Win32Exception : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "Win32Exception", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nativeErrorCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeErrorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nativeErrorCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nativeErrorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NativeErrorCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NativeErrorCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetErrorMessage(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetErrorMessage", 1);
				return __bnm__method__(error);
			}
			
		};
	}
}

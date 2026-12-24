#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class UserOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "UserOptions", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T Handle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_Handle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("Handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetMaxUsers(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaxUsers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddServiceProvider(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddServiceProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearServiceProviders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearServiceProviders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTimeWindow(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTimeWindow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T op_Explicit(Oculus::Platform::UserOptions* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
				return __bnm__method__(options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

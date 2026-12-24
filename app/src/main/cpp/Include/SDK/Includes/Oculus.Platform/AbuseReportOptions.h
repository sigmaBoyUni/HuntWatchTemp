#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class AbuseReportOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "AbuseReportOptions", BNM::Image("Oculus.Platform.dll"));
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
			template <typename T = void> T SetPreventPeopleChooser(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPreventPeopleChooser", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReportType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReportType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T op_Explicit(Oculus::Platform::AbuseReportOptions* options) {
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

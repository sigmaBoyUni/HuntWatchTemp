#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GssApiException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GssApiException", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> T _minorStatus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minorStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Interop/NetSecurityNative/Status */
		void set__minorStatus(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_minorStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGssApiDisplayStatus(BNM::Types::uint majorStatus, BNM::Types::uint minorStatus, BNM::Structures::Mono::String* helpText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGssApiDisplayStatus", 3);
			return __bnm__method__(majorStatus, minorStatus, helpText);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGssApiDisplayStatus_1(BNM::Types::uint status, bool isMinor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGssApiDisplayStatus", 2);
			return __bnm__method__(status, isMinor);
		}
		
	};
}

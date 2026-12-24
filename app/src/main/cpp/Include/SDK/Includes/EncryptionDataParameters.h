#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncryptionDataParameters : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncryptionDataParameters", BNM::Image("PhotonRealtime.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Mode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_Mode(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Mode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Secret1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Secret1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_Secret1(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Secret1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Secret2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Secret2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_Secret2(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Secret2");
			__bnm__field__.Set(value);
		}
		
		
	};
}

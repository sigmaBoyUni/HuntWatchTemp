#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ClientType : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClientType", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_NATIVE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_NATIVE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_NATIVE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_NATIVE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2016() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2016");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2016(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2016");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2017_1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2017_1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2017_1(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2017_1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2017_2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2017_2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2017_2(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2017_2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2018_1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2018_1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2018_1(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2018_1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_FMOD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_FMOD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_FMOD(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_FMOD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_UNITY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_UNITY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_UNITY(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_UNITY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_UE4() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_UE4");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_UE4(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_UE4");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_VST() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_VST");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_VST(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_VST");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_AAX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_AAX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_AAX(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_AAX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_TEST() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_TEST");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_TEST(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_TEST");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_OTHER() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_OTHER");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_OTHER(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_OTHER");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_UNKNOWN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_UNKNOWN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_UNKNOWN(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_UNKNOWN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2019_1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2019_1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2019_1(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2019_1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2019_2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2019_2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2019_2(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2019_2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T OVRA_CLIENT_TYPE_WWISE_2021_1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2021_1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_OVRA_CLIENT_TYPE_WWISE_2021_1(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("OVRA_CLIENT_TYPE_WWISE_2021_1");
			__bnm__field__.Set(value);
		}
		
		
	};
}

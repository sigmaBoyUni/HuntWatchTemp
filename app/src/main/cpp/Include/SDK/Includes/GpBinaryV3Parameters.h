#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GpBinaryV3Parameters

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GpBinaryV3Parameters", BNM::Image("Photon3Unity3D.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T CustomObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomObject");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_CustomObject(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CustomObject");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ExtraPlatformParams() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtraPlatformParams");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_ExtraPlatformParams(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExtraPlatformParams");
			__bnm__field__.Set(value);
		}
		
		
	};
}

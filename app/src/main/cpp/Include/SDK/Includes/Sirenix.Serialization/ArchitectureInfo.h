#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ArchitectureInfo

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ArchitectureInfo", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Architecture_Supports_Unaligned_Float32_Reads() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Architecture_Supports_Unaligned_Float32_Reads");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_Architecture_Supports_Unaligned_Float32_Reads(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Architecture_Supports_Unaligned_Float32_Reads");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Architecture_Supports_All_Unaligned_ReadWrites() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Architecture_Supports_All_Unaligned_ReadWrites");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_Architecture_Supports_All_Unaligned_ReadWrites(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Architecture_Supports_All_Unaligned_ReadWrites");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetRuntimePlatform(int platform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRuntimePlatform", 1);
				return __bnm__method__(platform);
			}
			
		};
	}
}

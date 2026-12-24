#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class AppDownloadResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "AppDownloadResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T Timestamp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_Timestamp(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("Timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

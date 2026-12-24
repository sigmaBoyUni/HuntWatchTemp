#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class AppDownloadProgressResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "AppDownloadProgressResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T DownloadBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_DownloadBytes(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("DownloadBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T DownloadedBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadedBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_DownloadedBytes(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("DownloadedBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.AppStatus */
				template <typename T = int> T StatusCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.AppStatus */
				void set_StatusCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StatusCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

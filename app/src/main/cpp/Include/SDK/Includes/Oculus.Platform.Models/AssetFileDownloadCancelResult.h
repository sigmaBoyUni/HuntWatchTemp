#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class AssetFileDownloadCancelResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "AssetFileDownloadCancelResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T AssetFileId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AssetFileId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_AssetFileId(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("AssetFileId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T AssetId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AssetId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_AssetId(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("AssetId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Filepath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Filepath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_Filepath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Filepath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Success() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Success");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Success(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Success");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

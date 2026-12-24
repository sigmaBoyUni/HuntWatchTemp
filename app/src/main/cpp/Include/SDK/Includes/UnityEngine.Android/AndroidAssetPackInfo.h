#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		class AndroidAssetPackInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "AndroidAssetPackInfo", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $name$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$name$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$name$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$name$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Android.AndroidAssetPackStatus */
			template <typename T = int> T $status$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$status$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Android.AndroidAssetPackStatus */
			void set_$status$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$status$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T $size$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$size$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_$size$(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$size$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T $bytesDownloaded$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$bytesDownloaded$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_$bytesDownloaded$(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$bytesDownloaded$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $transferProgress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$transferProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$transferProgress$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$transferProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Android.AndroidAssetPackError */
			template <typename T = int> T $error$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$error$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Android.AndroidAssetPackError */
			void set_$error$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$error$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class Version

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "Version", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SteamworksNETVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SteamworksNETVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_SteamworksNETVersion(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SteamworksNETVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SteamworksSDKVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SteamworksSDKVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_SteamworksSDKVersion(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SteamworksSDKVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SteamAPIDLLVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SteamAPIDLLVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_SteamAPIDLLVersion(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SteamAPIDLLVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamAPIDLLSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SteamAPIDLLSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SteamAPIDLLSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SteamAPIDLLSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SteamAPI64DLLSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SteamAPI64DLLSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SteamAPI64DLLSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SteamAPI64DLLSize");
			__bnm__field__.Set(value);
		}
		
		
	};
}

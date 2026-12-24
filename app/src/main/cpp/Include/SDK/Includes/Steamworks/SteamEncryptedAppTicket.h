#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamEncryptedAppTicket

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamEncryptedAppTicket", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BDecryptTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketEncrypted, BNM::Types::uint cubTicketEncrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::IL2CPP::Il2CppObject* pcubTicketDecrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubKey, int cubKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BDecryptTicket", 6);
			return __bnm__method__(rgubTicketEncrypted, cubTicketEncrypted, rgubTicketDecrypted, pcubTicketDecrypted, rgubKey, cubKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsTicketForApp(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsTicketForApp", 3);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, nAppID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetTicketIssueTime(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTicketIssueTime", 2);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTicketSteamID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject** psteamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTicketSteamID", 3);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, psteamID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetTicketAppID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTicketAppID", 2);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BUserOwnsAppInTicket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BUserOwnsAppInTicket", 3);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, nAppID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BUserIsVacBanned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BUserIsVacBanned", 2);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetUserVariableData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::IL2CPP::Il2CppObject** pcubUserData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserVariableData", 3);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, pcubUserData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BIsTicketSigned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgubTicketDecrypted, BNM::Types::uint cubTicketDecrypted, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubRSAKey, BNM::Types::uint cubRSAKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BIsTicketSigned", 4);
			return __bnm__method__(rgubTicketDecrypted, cubTicketDecrypted, pubRSAKey, cubRSAKey);
		}
		
	};
}

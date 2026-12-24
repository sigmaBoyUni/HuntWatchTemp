#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamParties

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamParties", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetNumActiveBeacons() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumActiveBeacons", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.PartyBeaconID_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBeaconByIndex(BNM::Types::uint unIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBeaconByIndex", 1);
			return __bnm__method__(unIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBeaconDetails(BNM::IL2CPP::Il2CppObject* ulBeaconID, BNM::IL2CPP::Il2CppObject** pSteamIDBeaconOwner, BNM::IL2CPP::Il2CppObject** pLocation, BNM::IL2CPP::Il2CppObject** pchMetadata, int cchMetadata) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBeaconDetails", 5);
			return __bnm__method__(ulBeaconID, pSteamIDBeaconOwner, pLocation, pchMetadata, cchMetadata);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T JoinParty(BNM::IL2CPP::Il2CppObject* ulBeaconID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinParty", 1);
			return __bnm__method__(ulBeaconID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNumAvailableBeaconLocations(BNM::IL2CPP::Il2CppObject** puNumLocations) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumAvailableBeaconLocations", 1);
			return __bnm__method__(puNumLocations);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAvailableBeaconLocations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pLocationList, BNM::Types::uint uMaxNumLocations) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvailableBeaconLocations", 2);
			return __bnm__method__(pLocationList, uMaxNumLocations);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateBeacon(BNM::Types::uint unOpenSlots, BNM::IL2CPP::Il2CppObject* pBeaconLocation, BNM::Structures::Mono::String* pchConnectString, BNM::Structures::Mono::String* pchMetadata) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateBeacon", 4);
			return __bnm__method__(unOpenSlots, pBeaconLocation, pchConnectString, pchMetadata);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnReservationCompleted(BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReservationCompleted", 2);
			return __bnm__method__(ulBeacon, steamIDUser);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelReservation(BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelReservation", 2);
			return __bnm__method__(ulBeacon, steamIDUser);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeNumOpenSlots(BNM::IL2CPP::Il2CppObject* ulBeacon, BNM::Types::uint unOpenSlots) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeNumOpenSlots", 2);
			return __bnm__method__(ulBeacon, unOpenSlots);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyBeacon(BNM::IL2CPP::Il2CppObject* ulBeacon) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyBeacon", 1);
			return __bnm__method__(ulBeacon);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBeaconLocationData(BNM::IL2CPP::Il2CppObject* BeaconLocation, int eData, BNM::IL2CPP::Il2CppObject** pchDataStringOut, int cchDataStringOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBeaconLocationData", 4);
			return __bnm__method__(BeaconLocation, eData, pchDataStringOut, cchDataStringOut);
		}
		
	};
}

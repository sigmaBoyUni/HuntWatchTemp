#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class OpJoinRandomRoomParams : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "OpJoinRandomRoomParams", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ExpectedCustomRoomProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedCustomRoomProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			void set_ExpectedCustomRoomProperties(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ExpectedCustomRoomProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T ExpectedMaxPlayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedMaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_ExpectedMaxPlayers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExpectedMaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.MatchmakingMode */
			template <typename T = BNM::Types::byte> T MatchingType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchingType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.MatchmakingMode */
			void set_MatchingType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MatchingType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.TypedLobby */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TypedLobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypedLobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.TypedLobby */
			void set_TypedLobby(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TypedLobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SqlLobbyFilter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SqlLobbyFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_SqlLobbyFilter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SqlLobbyFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExpectedUsers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_ExpectedUsers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

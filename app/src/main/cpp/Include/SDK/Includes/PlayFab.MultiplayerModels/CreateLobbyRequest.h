#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class CreateLobbyRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "CreateLobbyRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AccessPolicy> */
			template <typename T = void* /*GENERICTYPE*/> T AccessPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AccessPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AccessPolicy> */
			void set_AccessPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AccessPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T CustomTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_CustomTags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T LobbyData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_LobbyData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("LobbyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T MaxPlayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_MaxPlayers(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Member> */
			template <typename T = void* /*GENERICTYPE*/> T Members() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Members");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Member> */
			void set_Members(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Members");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.EntityKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Owner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.EntityKey */
			void set_Owner(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.OwnerMigrationPolicy> */
			template <typename T = void* /*GENERICTYPE*/> T OwnerMigrationPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OwnerMigrationPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.OwnerMigrationPolicy> */
			void set_OwnerMigrationPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OwnerMigrationPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T SearchData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SearchData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_SearchData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SearchData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseConnections() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UseConnections(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class Party : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "Party", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T ID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_ID(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.UserList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InvitedUsersOptional() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvitedUsersOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.UserList */
				void set_InvitedUsersOptional(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InvitedUsersOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.UserList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InvitedUsers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvitedUsers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.UserList */
				void set_InvitedUsers(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InvitedUsers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.User */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LeaderOptional() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeaderOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.User */
				void set_LeaderOptional(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeaderOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.User */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Leader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Leader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.User */
				void set_Leader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Leader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.UserList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UsersOptional() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UsersOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.UserList */
				void set_UsersOptional(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UsersOptional");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.UserList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Users() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Users");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.UserList */
				void set_Users(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Users");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

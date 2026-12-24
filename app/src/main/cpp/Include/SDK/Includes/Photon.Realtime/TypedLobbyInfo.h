#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class TypedLobbyInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "TypedLobbyInfo", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PlayerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_PlayerCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T RoomCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_RoomCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RoomCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

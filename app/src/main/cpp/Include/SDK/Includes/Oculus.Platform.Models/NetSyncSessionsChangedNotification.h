#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class NetSyncSessionsChangedNotification : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "NetSyncSessionsChangedNotification", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T ConnectionId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_ConnectionId(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("ConnectionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.Models.NetSyncSessionList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Sessions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sessions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.NetSyncSessionList */
				void set_Sessions(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Sessions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class NetSyncSetSessionPropertyResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "NetSyncSetSessionPropertyResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: Oculus.Platform.Models.NetSyncSession */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Session() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Session");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.Models.NetSyncSession */
				void set_Session(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Session");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

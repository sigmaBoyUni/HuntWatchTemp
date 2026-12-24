#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Cache {
			class RequestCachingSectionInternal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Cache", "RequestCachingSectionInternal", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DisableAllCaching() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableAllCaching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DisableAllCaching(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableAllCaching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

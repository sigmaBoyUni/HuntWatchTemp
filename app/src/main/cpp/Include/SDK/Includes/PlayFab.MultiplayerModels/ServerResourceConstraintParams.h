#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class ServerResourceConstraintParams : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "ServerResourceConstraintParams", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T CpuLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CpuLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_CpuLimit(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("CpuLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T MemoryLimitGB() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemoryLimitGB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_MemoryLimitGB(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("MemoryLimitGB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

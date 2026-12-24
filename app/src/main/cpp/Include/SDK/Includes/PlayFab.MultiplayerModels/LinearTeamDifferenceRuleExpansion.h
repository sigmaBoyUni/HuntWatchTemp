#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class LinearTeamDifferenceRuleExpansion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "LinearTeamDifferenceRuleExpansion", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Delta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Delta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Delta(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Delta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Double> */
			template <typename T = void* /*GENERICTYPE*/> T Limit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Limit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Double> */
			void set_Limit(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Limit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T SecondsBetweenExpansions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondsBetweenExpansions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_SecondsBetweenExpansions(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("SecondsBetweenExpansions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

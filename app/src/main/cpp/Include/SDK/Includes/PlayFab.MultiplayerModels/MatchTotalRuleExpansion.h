#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class MatchTotalRuleExpansion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "MatchTotalRuleExpansion", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.OverrideDouble> */
			template <typename T = void* /*GENERICTYPE*/> T MaxOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.OverrideDouble> */
			void set_MaxOverrides(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MaxOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.OverrideDouble> */
			template <typename T = void* /*GENERICTYPE*/> T MinOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.OverrideDouble> */
			void set_MinOverrides(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MinOverrides");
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

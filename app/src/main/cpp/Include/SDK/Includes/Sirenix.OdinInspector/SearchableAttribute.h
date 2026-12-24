#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class SearchableAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SearchableAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FuzzySearch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FuzzySearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_FuzzySearch(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FuzzySearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SearchFilterOptions */
			template <typename T = int> T FilterOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.SearchFilterOptions */
			void set_FilterOptions(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FilterOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Recursive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Recursive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Recursive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Recursive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

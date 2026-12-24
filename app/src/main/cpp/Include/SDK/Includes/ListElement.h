#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ListElement : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListElement", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T id() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_id(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T pos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_pos(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T halfSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("halfSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_halfSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("halfSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.ListLayout/ListElement */
		template <typename T = GlobalNamespace::ListElement*> T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.ListLayout/ListElement */
		void set_prev(GlobalNamespace::ListElement* value) {
			static BNM::Field<GlobalNamespace::ListElement*> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.ListLayout/ListElement */
		template <typename T = GlobalNamespace::ListElement*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.ListLayout/ListElement */
		void set_next(GlobalNamespace::ListElement* value) {
			static BNM::Field<GlobalNamespace::ListElement*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

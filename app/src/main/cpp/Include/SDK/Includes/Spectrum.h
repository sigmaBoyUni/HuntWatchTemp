#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Spectrum : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Spectrum", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T selection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_selection(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("selection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<ONSPPropagationMaterial/Point> */
		template <typename T = void* /*GENERICTYPE*/> T points() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<ONSPPropagationMaterial/Point> */
		void set_points(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Item_1(float f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ProbeResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProbeResult", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T w() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("w");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_w(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("w");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T h() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("h");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_h(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("h");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T outW() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outW");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_outW(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outW");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T outH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_outH(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerRegular/Node */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerRegular/Node */
		void set_root(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T largerOrEqualToMaxDim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("largerOrEqualToMaxDim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_largerOrEqualToMaxDim(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("largerOrEqualToMaxDim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T efficiency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("efficiency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_efficiency(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("efficiency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T squareness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("squareness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_squareness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("squareness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T totalAtlasArea() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalAtlasArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_totalAtlasArea(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("totalAtlasArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numAtlases() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numAtlases");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numAtlases(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numAtlases");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Set(int ww, int hh, int outw, int outh, BNM::IL2CPP::Il2CppObject* r, bool fits, float e, float sq) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ww, hh, outw, outh, r, fits, e, sq);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetScore(bool doPowerOfTwoScore) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScore", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](doPowerOfTwoScore);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrintTree() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintTree", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
